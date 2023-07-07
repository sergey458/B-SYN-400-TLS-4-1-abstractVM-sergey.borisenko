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

Parser::Parser(Factory *facto) : Instructions(facto)
{
    factory = facto;
}

void Parser::print_result(void)
{
    //std::cout << "add: " << std::endl;
    std::cout << arithmetics[arithmetics.size() - 1]->toString() << std::endl;
}

int Parser::parse(std::string str)
{
    std::stringstream strstr(str);
    std::string word = "";
    int counter = 0;
    bool createOperand = false;
    IOperand *operand = NULL;

    if (str == "add") {
        add();
        print_result();
    }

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
