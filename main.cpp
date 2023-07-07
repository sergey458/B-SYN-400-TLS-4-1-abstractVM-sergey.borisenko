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
    Factory *factory = new Factory();
    Parser parser(factory);

    content_file = read_file(path_file);
    std::stringstream strstr(content_file);
    while (getline(strstr, line_file, '\n')) {
        

        // for (int i = 0; i < ((Instructions)parser).arithmetics.size(); i++) {
        //     if (parser.arithmetics[i]->getType() == _Int8)
        //         std::cout << "Int8 " << parser.arithmetics[i]->toString() << std::endl;
        //     if (parser.arithmetics[i]->getType() == _Int16)
        //         std::cout << "Int16 " << parser.arithmetics[i]->toString() << std::endl;
        //     if (parser.arithmetics[i]->getType() == _Int32)
        //         std::cout << "Int32 " << parser.arithmetics[i]->toString() << std::endl;
        //     if (parser.arithmetics[i]->getType() == _Float)
        //         std::cout << "Float " << parser.arithmetics[i]->toString() << std::endl;
        //     if (parser.arithmetics[i]->getType() == _Double)
        //         std::cout << "Double " << parser.arithmetics[i]->toString() << std::endl;
        // }
        // std::cout << "###############" << std::endl;


        if (parser.parse(line_file) == 84)
            return 84;
    }

    // std::cout << "#" << std::endl;
    // for (auto ir = parser.arithmetics.crbegin(); ir != parser.arithmetics.crend(); ++ir) {
    //     std::cout << "#" << std::endl;
    //     if (((IOperand *)*ir)->getType() == _Int8) {
    //         std::cout << "#" << std::endl;
    //         std::cout << "Int8" << std::endl;
    //     }
    //     std::cout << "#" << std::endl;
    // }
    // std::cout << "#" << std::endl;

    // for (int i = 0; i < ((Instructions)parser).arithmetics.size(); i++) {
    //     if (parser.arithmetics[i]->getType() == _Int8) {
    //         std::cout << "Int8 " << parser.arithmetics[i]->toString() << std::endl;
    //     }
    //     if (parser.arithmetics[i]->getType() == _Int16) {
    //         std::cout << "Int16 " << parser.arithmetics[i]->toString() << std::endl;
    //     }
    //     if (parser.arithmetics[i]->getType() == _Int32) {
    //         std::cout << "Int32 " << parser.arithmetics[i]->toString() << std::endl;
    //     }
    //     if (parser.arithmetics[i]->getType() == _Float) {
    //         std::cout << "Float " << parser.arithmetics[i]->toString() << std::endl;
    //     }
    //     if (parser.arithmetics[i]->getType() == _Double) {
    //         std::cout << "Double " << parser.arithmetics[i]->toString() << std::endl;
    //     }
    // }
    delete factory;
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
