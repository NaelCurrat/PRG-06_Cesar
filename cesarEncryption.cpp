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
    std::string destContent;
    if (key > 0 && key <= 25) {
        std::string sourceContent = read_file(sourceFile);

            for (int i = 0; i < sourceContent.length(); i++) {
                if (sourceContent[i] >= 'A' && sourceContent[i] <= 'Z' || sourceContent[i] >= 'a' && sourceContent[i] <= 'z') {
                    numeroChar = sourceContent[i];
                    numeroChar += (key * encrypt) % 26;
                    sourceContent[i] = numeroChar;
                    destContent += sourceContent[i];
                }
            }
        write_file(destFile, destContent);
    }else if (key == 0){
        std::cout << "Clé nulle : aucun fichier de sortie produit." << std::endl;

    }else {
        std::cerr << "La clé n'est pas compris entre 0 et 25" << std::endl;
    }
}
