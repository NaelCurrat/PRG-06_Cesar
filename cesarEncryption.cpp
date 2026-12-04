//
// Created by Jib on 02.12.2026.
//

#include "cesarEncryption.h"
#include "fileManagement.h"
#include <iostream>
#include <string>

void cesarEncryption(std::string sourceFile, std::string destFile, int key, bool isEncryption) {
    int encrypt = isEncryption ? 1 : -1;
    int numeroChar;
    char base = 'A';
    int pos = 0;
    std::string destContent;
    if (key > 0 && key <= 25) {
        std::string sourceContent = read_file(sourceFile);

            for (int i = 0; i < sourceContent.length(); i++) {
                    numeroChar = sourceContent[i];
                    if (numeroChar >= 'A' && numeroChar <= 'Z') {
                        numeroChar = 'A' + (numeroChar - 'A' + (key * encrypt) % 26 + 26) % 26;
                    } else if (numeroChar >= 'a' && numeroChar <= 'z') {
                        numeroChar = 'a' + (numeroChar - 'a' + (key * encrypt) % 26 + 26) % 26;
                    }
                    destContent += numeroChar;
            }
        write_file(destFile, destContent);
        if (isEncryption) {
            std::cout << "Texte chiffre enregistre dans " << destFile << std::endl;
        }else {
            std::cout << "Texte dechiffre enregistre dans " << destFile << std::endl;
        }
    }else if (key == 0){
        throw std::invalid_argument("Cle nulle : aucun fichier de sortie produit.");

    }else {
        throw std::invalid_argument("La cle n'est pas compris entre 0 et 26");
    }
}

void encrypt(std::string sourceFile, std::string destFile, int key) {
    cesarEncryption(sourceFile, destFile, key, true);
}

void decrypt(std::string sourceFile, std::string destFile, int key) {
    cesarEncryption(sourceFile, destFile, key, false);
}
