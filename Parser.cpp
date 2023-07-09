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

int Parser::parse(std::string str, error_handling *error)
{
    std::stringstream strstr(str);
    std::string word = "";
    int counter = 0;
    bool createOperand = false;
    bool isAssertInst = false;
    bool isLoadInst= false;
    bool isStoreInst = false;
    IOperand *operand = NULL;


    if (isComment(str) == true)
        is1InstructionExecuted = true;
    if (str == "pop")
        pop();
    if (str == "clear")
        clear();
    if (str == "dup")
        dup();
    if (str == "swap")
        swap();
    if (str == "dump")
        dump();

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

    if (str == "print")
        print();
    if (str == "exit")
        exit();

    while (getline(strstr, word, ' ')) {
        if (counter == 1 && createOperand == true) {
            operand = push(word);
            if (push(word) == NULL)
                return 84;
            arithmetics.push_back(operand);
        }
        if (counter == 1 && isAssertInst == true) {
            assert();
        }
        if (counter == 1 && isLoadInst == true) {
            load();
        }
        if (counter == 1 && isStoreInst == true) {
            store();
        }
        if (counter == 0 && word == "push")
            createOperand = true;
        if (counter == 0 && word == "assert")
            isAssertInst = true;
        if (counter == 0 && word == "load")
            isLoadInst = true;
        if (counter == 0 && word == "store")
            isStoreInst = true;
        counter += 1;
    }


    if (is1InstructionExecuted == false)
        return error->print_error_message(unknownInstruction);
    is1InstructionExecuted = false;
    return 0;
}
