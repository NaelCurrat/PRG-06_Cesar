#include <iostream>
#include "fileManagement.h"
#include "cesarEncryption.h"
int main() {


    std::string clair = "C:/HEIGVD-LABO/HEIGVD-PRG1/PRG-06_Cesar/06_Cesar/fichiers_txt/clair.txt";
    std::string chiffre = "C:/HEIGVD-LABO/HEIGVD-PRG1/PRG-06_Cesar/06_Cesar/fichiers_txt/chiffre.txt";
    std::string dechiffre = "C:/HEIGVD-LABO/HEIGVD-PRG1/PRG-06_Cesar/06_Cesar/fichiers_txt/dechiffre.txt";
    int key = 13;
    try {
        encrypt(clair, chiffre, key);
        decrypt(chiffre, dechiffre, key);
    }catch ( std::exception &e ) {
        std::cout << e.what() << std::endl;
    }

    return 0;
}