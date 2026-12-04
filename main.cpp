#include <iostream>
#include "fileManagement.h"
#include "cesarEncryption.h"
int main() {


    std::string clair = "C:/HEIGVD-LABO/HEIGVD-PRG1/PRG-06_Cesar/06_Cesar/fichiers_txt/clair.txt";
    std::string chiffre = "C:/HEIGVD-LABO/HEIGVD-PRG1/PRG-06_Cesar/06_Cesar/fichiers_txt/chiffre.txt";
    std::string dechiffre = "C:/HEIGVD-LABO/HEIGVD-PRG1/PRG-06_Cesar/06_Cesar/fichiers_txt/dechiffre.txt";
    int key = 13;

    cesarEncryption(clair, chiffre, key, true);

    cesarEncryption(chiffre, dechiffre, key, false);

    return 0;
}