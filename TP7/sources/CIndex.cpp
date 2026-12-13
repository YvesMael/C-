#include "CIndex.hpp"

CIndex::CIndex(const char* fic){
    ExtractWords(fic, *this);
}

bool CIndex::operator()(const char *file)
{
    //création instance SDoc
    //docCourant = ...;
    //Appel à ExtractWords pour remplir le map de SDoc
    return false;
}

void CIndex::operator()(const std::string &ligne, unsigned int numLigne, unsigned int numMot, const std::string &leMot)
{
    if(docCourant->words.contains(leMot))
        docCourant->words[leMot]+=1;
    else docCourant->words[leMot] = 1;
    return;
}
