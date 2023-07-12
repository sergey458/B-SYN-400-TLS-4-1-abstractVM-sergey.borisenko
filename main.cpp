/*
** EPITECH PROJECT, 2023
** MAIN
** File description:
** MAIN
*/

#include "Factory.hpp"
#include "Parser.hpp"
#include "myLib/myLib.hpp"
#include "error_handling.hpp"

#include <sstream>
#include <string>
#include <iostream>


int delete_pointers_and_return(error_handling *error, Factory *factory, int retVal)
{
    delete error;
    delete factory;
    return retVal;
}

int execute_instructions(error_handling *error, std::string content_file)
{
    std::string line_file = "";
    int nbLine = 1;
    Factory *factory = new Factory();
    Parser parser(factory, error);
    std::stringstream strstr(content_file);
    int exit = 0;

    while (getline(strstr, line_file, '\n')) {
        exit = parser.parse(line_file, nbLine, error);
        if (exit == 84)
            return delete_pointers_and_return(error, factory, 84);
        if (exit == 1)
            break;
        nbLine += 1;
    }
    if (exit != 1) {
        exit = error->print_error_message(noExit, nbLine);
        return delete_pointers_and_return(error, factory, 84);
    }
    delete factory;
    delete error;
    return 0;
}

int execute_file(std::string path_file, error_handling *error)
{
    std::string content_file = "";
    
    content_file = read_file(path_file);
    return execute_instructions(error, content_file);
}

int execute_inputs(error_handling *error)
{
    std::string line = "";
    std::string instructions = "";

    while (getline(std::cin, line)) {
        if (line == ";;")
            break;
        instructions += line + "\n";
    }
    return execute_instructions(error, instructions);
}

int main(int argc, char** argv)
{
    std::string path_file = "";
    error_handling *error = new error_handling();

    if (error->check_args(argc, argv) == 84)
        return 84;

    if (argc == 1)
        return execute_inputs(error);
    if (argc == 2) {
        path_file = argv[1];
        return execute_file(path_file, error);
    }
    if (error != NULL)
        delete error;
    return 0;
}
