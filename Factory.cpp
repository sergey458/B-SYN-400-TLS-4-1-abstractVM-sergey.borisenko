/*
** EPITECH PROJECT, 2023
** Factory
** File description:
** Factory
*/

#include <fstream>
#include <iostream>
#include "Factory.hpp"

IOperand* Factory::createInt8(const std::string& value)
{

}

IOperand* Factory::createInt16(const std::string& value)
{

}

IOperand* Factory::createInt32(const std::string& value)
{

}

IOperand* Factory::createFloat(const std::string& value)
{

}

IOperand* Factory::createDouble(const std::string& value)
{

}

IOperand* Factory::createOperand(eOperandType type, const std::string &value)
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

    content_file = read_file(path_file);
    std::cout << content_file << std::endl;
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
