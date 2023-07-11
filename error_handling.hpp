/*
** EPITECH PROJECT, 2023
** ERROR HANDLING
** File description:
** ERROR HANDLING
*/

#ifndef ERROR_HANDLING_HPP_
#define ERROR_HANDLING_HPP_

#include "Operands/IOperand.hpp"
#include <string>
#include <fstream>

enum errorType {
    unknownInstruction,
    divisionByZero,
    invalidInstruction,
    instructionImpossible,
    notNumber,
    assertIsInvalid,
    nothingInRegister,
    noExit,
    isNotInt32,
    overflowUnderflow,
    emptyRegister,
    registerNot0to15
};

class error_handling {
    public:
        error_handling();
        int check_args(int argc, char **argv);
        int print_error_message(errorType errorT, int nbLine, std::string line = "");
        int check_if_IOperand_equal_zero(IOperand *operand, int nbLine, std::string line = "");
        int check_overflow_underflow(std::string operand, int nbLine, std::string number, eOperandType type);
};

#endif