/*
** EPITECH PROJECT, 2023
** Instructions
** File description:
** Instructions
*/

#include "Instructions.hpp"
#include "myLib/myLib.hpp"

Instructions::Instructions(Factory *factory)
{
    _factory = factory;
}

std::string Instructions::determine_number(std::string word)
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

IOperand* Instructions::push(std::string word)
{
    std::string number = determine_number(word);

    //arithmetics.push_back(
    if (isStringNumber(number) == true) {
        if (word.substr(0, 4) == "int8")
            return _factory->createOperand(_Int8, number);
        if (word.substr(0, 5) == "int16")
            return _factory->createOperand(_Int16, number);
        if (word.substr(0, 5) == "int32")
            return _factory->createOperand(_Int32, number);
        if (word.substr(0, 5) == "float")
            return _factory->createOperand(_Float, number);
        if (word.substr(0, 6) == "double")
            return _factory->createOperand(_Double, number);
    }
    return NULL;
}
