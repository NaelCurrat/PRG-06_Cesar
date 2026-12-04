//
// Created by Jib on 02.12.2026.
//
#include <iostream>
#include <string>
#ifndef INC_06_CESAR_ENCRYPT_H
#define INC_06_CESAR_ENCRYPT_H
void cesarEncryption(std::string sourceFile, std::string destFile, int key, bool isEncryption);
void encrypt(std::string sourceFile, std::string destFile, int key);
void decrypt(std::string sourceFile, std::string destFile, int key);
#endif //INC_06_CESAR_ENCRYPT_H
