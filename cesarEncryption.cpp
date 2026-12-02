//
// Created by Jib on 02.12.2026.
//

#include "cesarEncryption.h"
#include "fileManagement.h"
#include <iostream>
#include <string>

void cesarEncryption(std::string sourceFile, std::string destFile, int key, bool isEncryption) {
    if (key > 0 && key <= 25) {
        std::string sourceContent = read_file(sourceFile);
        if (isEncryption) {
            
        }else {

        }

    }else if (key == 0){
        std::cout << "Clé nulle : aucun fichier de sortie produit." << std::endl;

    }else {
        std::cerr << "La clé n'est pas compris entre 0 et 25" << std::endl;
    }
}
