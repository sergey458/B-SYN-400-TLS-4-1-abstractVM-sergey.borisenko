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

Parser::Parser(Factory *facto)
{
    _facto = facto;
}

std::string Parser::determine_number(std::string word)
{
    int i = 0;
    std::string number = "";
    bool isParanthesis = false;

    while (word[i] != '\0') {
        if (word[i] == ')')
            isParanthesis = false;
        if (isParanthesis == true)
            number += word[i];
        if (word[i] == '(')
            isParanthesis = true;
        i += 1;
    }
    return number;
}

int Parser::determine_type_and_number(std::string word)
{
    std::string number = determine_number(word);

    if (isStringNumber(number) == true) {
        if (word.substr(0, 4) == "int8" && _facto != NULL)
            arithmetics.push_back(_facto->createOperand(_Int8, number));
        if (word.substr(0, 5) == "int16"  && _facto != NULL)
            arithmetics.push_back(_facto->createOperand(_Int16, number));
        if (word.substr(0, 5) == "int32" && _facto != NULL)
            arithmetics.push_back(_facto->createOperand(_Int32, number));
        if (word.substr(0, 5) == "float" && _facto != NULL)
            arithmetics.push_back(_facto->createOperand(_Float, number));
        if (word.substr(0, 6) == "double" && _facto != NULL)
            arithmetics.push_back(_facto->createOperand(_Double, number));
    }
    return 0;
}

int Parser::parse(std::string str)
{
    std::stringstream strstr(str);
    std::string word = "";
    int counter = 0;
    bool createOperand = false;
    int retVal = 0;

    while (getline(strstr, word, ' ')) {
        if (counter == 1 && createOperand == true)
            retVal = determine_type_and_number(word);
        if (counter == 0 && word == "push")
            createOperand = true;
        counter += 1;
    }
    return retVal;
}
