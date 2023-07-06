/*
** EPITECH PROJECT, 2023
** MAIN
** File description:
** MAIN
*/

#include "Factory.hpp"
#include "Parser.hpp"
#include "myLib/myLib.hpp"

#include <sstream>
#include <string>
#include <iostream>

int execute_file(std::string path_file)
{
    std::string content_file = "";
    std::string line_file = "";
    Factory *facto = new Factory();
    Parser parser(facto);

    content_file = read_file(path_file);
    std::stringstream strstr(content_file);
    while (getline(strstr, line_file, '\n')) {
        if (parser.parse(line_file) == 84)
            return 84;
    }
    //std::cout << content_file << std::endl;
    delete facto;
    return 0;
}

int execute_inputs()
{
    std::string line = "";

    while (getline(std::cin, line)) {
        std::cout << line << std::endl;
    }
    return 0;
}

int main(int argc, char** argv)
{
    std::string path_file = "";

    if (argc == 1)
        return execute_inputs();
    if (argc == 2) {
        path_file = argv[1];
        return execute_file(path_file);
    }
    return 0;
}
