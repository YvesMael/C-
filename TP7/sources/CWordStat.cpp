#include <algorithm>
#include "CWordStat.hpp"

// Cette partie était dans le main avant, mais je l'ai déplacée ici pour pouvoir utiliser ExtractWords dans CWordStat
void test(const char *file)
{
	std::cout << "Fichier : " << file << std::endl;
}

bool test2(const std::string ligne){
	std::cout << "contenu : " << ligne << std::endl;
	return true;
}

bool test3(const std::string& ligne, unsigned int numLigne, unsigned int numMot, const std::string& leMot){
	std::cout << "ligne N°: " << numLigne << " mot N°: "<< numMot <<" mot : "<< leMot <<std::endl;
	return true;
}

template<class F>
void ExtractWords0(const char* fic, F &&func){
	std::ifstream file(fic);
	if(file.fail()){
		std::cout << "Erreur d'ouverture du fichier" << std::endl;
		return;
	}
	std::string line;
	while(std::getline(file,line)){
		func(line);
	}
}

template<int I=0, int Limit=10, class F>
bool ExtractWords1(const char *fichier, F &&func){
	std::ifstream file(fichier);
	if(file.fail()){
		std::cerr << "Erreur d'ouverture du fichier" << std::endl;
		return false;
	}

	std::regex pattern(R"#(\w[\w\-]*)#");

	std::string line;
	while(std::getline(file,line)){
		auto lineBegin = std::sregex_iterator(line.begin(), line.end(), pattern);
		auto lineEnd = std::sregex_iterator();

		for(std::sregex_iterator i=lineBegin; i!=lineEnd; i++){
			if(!func(line)){
				return false;
			}
		}
	}
	return true;
}

// question 4 : ajouter le numéro de ligne et le numéro du mot
template<int I=0, int Limit=10, class F>
bool ExtractWords(const char* fichier, F &&func){
	std::ifstream file(fichier);
	if(file.fail()){
		std::cerr << "Erreur d'ouverture du fichier" << std::endl;
		return false;
	}

	std::regex pattern(R"#(\w[\w\-]*)#");

	std::string line;
	int numLigne = 0;
	while(std::getline(file,line)){
		auto lineBegin = std::sregex_iterator(line.begin(), line.end(), pattern);
		auto lineEnd = std::sregex_iterator();
		numLigne+=1;
		int numMot = 0;
		for(std::sregex_iterator i=lineBegin; i!=lineEnd; i++){
			numMot+=1;
			if(!func(line, numLigne, numMot, i->str())){
				return false;
			}
		}
	}
	return true;
}

// fin de la partie qui était dans le main avant

void CWordStat::operator()(const char* fic){
    ExtractWords(fic, *this);
}

bool CWordStat::operator()(const std::string& ligne, unsigned int numLigne, unsigned int numMot, const std::string& leMot){
    if(words.contains(leMot))
        words[leMot]+=1;
    else words[leMot] = 1;
    return true;
}

std::vector<std::pair<std::string, unsigned int>> CWordStat::trie(const char* fichier){
    std::vector<std::pair<std::string, unsigned int>> vec(words.begin(), words.end());
    std::sort(vec.begin(), vec.end(), [](const auto& a, const auto& b){
        return a.second > b.second;
    });
    std::ofstream file(fichier);
    for(int i=0; i<vec.size()/100; i++){
        file << vec[i].first << std::endl;
    }
    for(int i=vec.size()/5; i<vec.size(); i++){
        file << vec[i].first << std::endl;
    }
    return vec;
}