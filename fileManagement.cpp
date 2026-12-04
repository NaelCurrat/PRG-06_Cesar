//
// Created by Jib on 02.12.2026.
//
#include <string>
#include <fstream>
#include <iostream>


std::string read_file(std::string file_path) {
    std::string file_contents;
    std::ifstream file_in;
    file_in.open(file_path);
    if (!file_in) {
        throw std::runtime_error("Impossible d'ouvrir le fichier.");
    }
    while(file_in) {
        std::string line;
        std::getline(file_in, line);
        file_contents += line + "\n";
    }
    file_in.close();

    return file_contents;
}



void write_file(std::string file_path, std::string content) {
    std::ofstream file_out;

    file_out.open(file_path);

    file_out << content;

    file_out.close();


}