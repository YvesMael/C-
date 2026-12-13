#include <string>
#include <set>
#include "CWordStat.hpp"

class CIndex{
    private:
        struct SDoc{
            std::string nomFichier;
            std::string titre;
            std::map<std::string, unsigned int> words;
        };

    private:
        std::set<std::string> lesMots;
        std::vector<SDoc*> lesDocs;
        SDoc* docCourant;

    private:
        bool operator()(const char *file);
        void operator()(const std::string& ligne, unsigned int numLigne, unsigned int numMot, const std::string& leMot);

    public:
        CIndex(const char* fic);
        ~CIndex();
};