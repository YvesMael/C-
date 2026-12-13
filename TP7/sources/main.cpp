#include <locale>
#include <iostream>
#include <fstream>
#include <regex>
#include "FileHandling.hpp"
#include "CWordStat.hpp"
#include "CIndex.hpp"

int main()
{
	// Mise en place de la locale pour que la conversion de casse (std::lower) puisse g�rer les carat�res accentu�s
	// Par d�fault la locale en C (codage ASCII 7 bits) ; sous Unix, la locale s'�crit "fr_FR"
	std::locale::global(std::locale("fr_FR.UTF-8"));
	//...
	// IterateOnFileDir<10, 50>("../textes/output/",test);
	// ExtractWords("../textes/1.txt", test2);
	//...
	//ExtractWords("../textes/output/1.txt", test3);

	CWordStat stats;
	IterateOnFileDir<100>("../textes/output/", stats);
	const char* fichier = "../textes/stop_words_list.txt";
	stats.trie(fichier);

	CIndex index(fichier);
	IterateOnFileDir<100>("../textes/output/", index);
	index.calculate();

	return(EXIT_SUCCESS);
}
