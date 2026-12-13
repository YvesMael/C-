#include <iostream>
#include <fstream>
#include <string>
#include <utility>
#include<map>
#include<vector>

class CWordStat{
    private:
        std::map<std::string, unsigned int> words;
    
    public:
        void operator()(const char* fic);
        bool operator()(const std::string& ligne, unsigned int numLigne, unsigned int numMot, const std::string& leMot);
        std::vector<std::pair<std::string, unsigned int>> trie(const char* fichier);
};

void test(const char *file);
bool test2(const std::string ligne);
bool test3(const std::string& ligne, unsigned int numLigne, unsigned int numMot, const std::string& leMot);
template<class F>
void ExtractWords0(const char* fic, F &&func);
template<int I=0, int Limit=10, class F>
bool ExtractWords1(const char *fichier, F &&func);
template<int I=0, int Limit=10, class F>
bool ExtractWords(const char* fichier, F &&func);