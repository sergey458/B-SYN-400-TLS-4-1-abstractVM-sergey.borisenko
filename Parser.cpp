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

Parser::Parser(Factory *facto) : Instructions(facto)
{
    factory = facto;
}

int Parser::parse(std::string str)
{
    std::stringstream strstr(str);
    std::string word = "";
    int counter = 0;
    bool createOperand = false;
    IOperand *operand = NULL;

    if (str == "add")
        add_mul("add");
    if (str == "sub")
        sub_div_mod("sub");
    if (str == "mul")
        add_mul("mul");
    if (str == "div")
        sub_div_mod("div");
    if (str == "mod")
        sub_div_mod("mod");
    if (str == "dump")
        dump();

    while (getline(strstr, word, ' ')) {
        if (counter == 1 && createOperand == true) {
            operand = push(word);
            if (push(word) == NULL)
                return 84;
            arithmetics.push_back(operand);
        }
        if (counter == 0 && word == "push")
            createOperand = true;
        counter += 1;
    }
    return 0;
}
