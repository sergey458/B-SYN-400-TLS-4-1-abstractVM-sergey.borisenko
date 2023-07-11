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

std::string Parser::remove_spaces_and_tabs(std::string str)
{
    std::string newStr = "";
    int i = 0;

    while (str[i] != '\0') {
        if (str[i] == ';')
            break;
        if (str[i] != ' ' && str[i] != '\t' && str[i] != ';')
            newStr += str[i];
        i++;
    }
    return newStr;
}

int Parser::parse(std::string str, int nbLine, error_handling *error)
{
    //std::stringstream strstr(str);
    //std::string word = "";
    //int counter = 0;
    //bool isPushInst = false;
    //bool isAssertInst = false;
    //bool isLoadInst= false;
    //bool isStoreInst = false;
    std::string strSpaces = str;
    IOperand *operand = NULL;
    _nbLine = nbLine;


    if (isComment(str) == true)
        return 0;

    // while (getline(strstr, word, ' ')) {
    //     word = remove_spaces_and_tabs(word);
    //     std::cout << word << std::endl;
    //     if (counter == 1 && isPushInst == true) {
    //         operand = push(word);
    //         if (operand == NULL)
    //             return error->print_error_message(invalidInstruction, _nbLine, word);
    //         arithmetics.push_back(operand);
    //         return 0;
    //     }
    //     if (counter == 1 && isAssertInst == true)
    //         return assert(str, word);
    //     if (counter == 1 && isLoadInst == true)
    //         return load(str, word);
    //     if (counter == 1 && isStoreInst == true) {
    //         return store(str, word);
    //     }
    //     if (counter == 0 && word == "push")
    //         isPushInst = true;
    //     if (counter == 0 && word == "assert")
    //         isAssertInst = true;
    //     if (counter == 0 && word == "load")
    //         isLoadInst = true;
    //     if (counter == 0 && word == "store")
    //         isStoreInst = true;
    //     counter += 1;
    // }
    str = remove_spaces_and_tabs(str);

    if (str.substr(0, 4) == "push") {
        operand = push(str.substr(4));
        if (operand == NULL)
            return error->print_error_message(invalidInstruction, _nbLine, strSpaces);
        arithmetics.push_back(operand);
        return 0;
    }
    if (str.substr(0, 6) == "assert") {
        return assert(str, str.substr(6));
    }
    if (str.substr(0, 4) == "load") {
        return load(str, str.substr(4));
    }
    if (str.substr(0, 5) == "store") {
        return store(str, str.substr(5));
    }

    //str = remove_spaces_and_tabs(str);
    if (str == "pop")
        return pop(strSpaces);
    if (str == "clear")
        return clear();
    if (str == "dup")
        return dup(strSpaces);
    if (str == "swap")
        return swap(strSpaces);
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
        return print(strSpaces);
    if (str == "exit")
        return exit();

    if (str == "")
        return 0;
    return error->print_error_message(unknownInstruction, _nbLine, str);
}
