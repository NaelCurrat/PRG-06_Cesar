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
    }else if (key == 0){
        std::cout << "Clé nulle : aucun fichier de sortie produit." << std::endl;

    }else {
        std::cerr << "La clé n'est pas compris entre 0 et 25" << std::endl;
    }
}
