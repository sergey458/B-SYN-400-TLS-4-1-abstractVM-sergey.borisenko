/*
** EPITECH PROJECT, 2023
** MAIN
** File description:
** MAIN
*/

#include "Factory.hpp"
#include <string>
#include <fstream>
#include <sstream>
#include <iostream>

void parse(std::string str)
{

}

std::string read_file(std::string path_file)
{
    std::ifstream file;
    std::string line_file = "";
    std::string content_file = "";

    file.open(path_file);
    while (getline(file, line_file)) {
        content_file += line_file + "\n";
    }
    file.close();
    return content_file;
}

void execute_file(std::string path_file)
{
    std::string content_file = "";
    std::string line_file = "";

    content_file = read_file(path_file);
    std::stringstream strstr(content_file);
    while (getline(strstr, line_file, '\n')) {
        parse(line_file);
    }
    //std::cout << content_file << std::endl;
}

void execute_inputs()
{
    std::string line = "";

    while (getline(std::cin, line)) {
        std::cout << line << std::endl;
    }
}

int main(int argc, char** argv)
{
    std::string path_file = "";

    if (argc == 1)
        execute_inputs();
    if (argc == 2) {
        path_file = argv[1];
        execute_file(path_file);
    }
    return 0;
}
