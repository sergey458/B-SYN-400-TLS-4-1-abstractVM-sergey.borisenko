/*
** EPITECH PROJECT, 2023
** PARSER
** File description:
** PARSER
*/

#include "Parser.hpp"
#include "myLib/myLib.hpp"
#include "Operands/IOperand.hpp"

#include <iostream>
#include <iomanip>

Parser::Parser(Factory *facto, error_handling *error) : Instructions(facto)
{
    factory = facto;
    _error = error;
}

int Parser::parse(std::string str, int nbLine, error_handling *error)
{
    std::stringstream strstr(str);
    std::string word = "";
    int counter = 0;
    bool isPushInst = false;
    bool isAssertInst = false;
    bool isLoadInst= false;
    bool isStoreInst = false;
    IOperand *operand = NULL;
    _nbLine = nbLine;


    if (isComment(str) == true)
        return 0;
    if (str == "pop")
        return pop(str);
    if (str == "clear")
        return clear();
    if (str == "dup")
        return dup(str);
    if (str == "swap")
        return swap(str);
    if (str == "dump")
        return dump();

    if (str == "add")
        return add_mul("add");
    if (str == "sub")
        return sub_div_mod("sub");
    if (str == "mul")
        return add_mul("mul");
    if (str == "div")
        return sub_div_mod("div");
    if (str == "mod")
        return sub_div_mod("mod");

    if (str == "print")
        return print(str);
    if (str == "exit")
        return exit();

    while (getline(strstr, word, ' ')) {
        if (counter == 1 && isPushInst == true) {
            operand = push(word);
            if (operand == NULL)
                return error->print_error_message(invalidInstruction, _nbLine, word);
            arithmetics.push_back(operand);
            return 0;
        }
        if (counter == 1 && isAssertInst == true)
            return assert(str, word);
        if (counter == 1 && isLoadInst == true)
            return load(str, word);
        if (counter == 1 && isStoreInst == true) {
            return store(str, word);
        }
        if (counter == 0 && word == "push")
            isPushInst = true;
        if (counter == 0 && word == "assert")
            isAssertInst = true;
        if (counter == 0 && word == "load")
            isLoadInst = true;
        if (counter == 0 && word == "store")
            isStoreInst = true;
        counter += 1;
    }

    if (str == "")
        return 0;
    return error->print_error_message(unknownInstruction, _nbLine, str);
}
