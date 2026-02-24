#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}
ScalarConverter::ScalarConverter(const ScalarConverter& src) { (void)src; }
ScalarConverter& ScalarConverter::operator=(const ScalarConverter& src) { (void)src; return *this; }
ScalarConverter::~ScalarConverter() {}

void ScalarConverter::convert(const std::string& literal)
{
    // special case
    if (literal == "nan" || literal == "nanf" ||
        literal == "+inf" || literal == "+inff" ||
        literal == "-inf" || literal == "-inff")
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;

        if (literal == "nan" || literal == "nanf")
        {
            std::cout << "float: nanf" << std::endl;
            std::cout << "double: nan" << std::endl;
        }
        else if (literal[0] == '+')
        {
            std::cout << "float: +inff" << std::endl;
            std::cout << "double: +inf" << std::endl;
        }
        else
        {
            std::cout << "float: -inff" << std::endl;
            std::cout << "double: -inf" << std::endl;
        }
        return;
    }
    // char
    if (literal.length() == 1 && !std::isdigit(literal[0]))
    {
        char c = literal[0];
        std::cout << "char: '" << c << "'" << std::endl;
        std::cout << "int: " << static_cast<int>(c) << std::endl;
        std::cout << "float: " << std::fixed << std::setprecision(1) << static_cast<float>(c) << "f" << std::endl;
        std::cout << "double: " << std::fixed << std::setprecision(1) << static_cast<double>(c) << std::endl;
        return;
    }
    // number
    char* end;
    double dValue = std::strtod(literal.c_str(), &end);
    long lValue = std::strtol(literal.c_str(), NULL, 10);

    // flags to error check
    bool isFloat = false;
    bool isInt = false;
    bool isDouble = false;
    bool isInvalid = false;

    // check "end"
    if (*end == '\0')
    {
        if (literal.find('.') != std::string::npos)
            isDouble = true;
        else
            isInt = true;
    }
    else if (*end == 'f' && *(end + 1) == '\0')
        isFloat = true;
    else
        isInvalid = true;
    
    if (isInvalid)
    {
        std::cout << "Error: Invalid literal format" << std::endl;
        return;
    }
    // char
    if (dValue < 0 || dValue > 127 || isInvalid)
        std::cout << "char: impossible" << std::endl;
    else if (dValue < 32 || dValue == 127)
        std::cout << "char: Non displayable" << std::endl;
    else
        std::cout << "char: '" << static_cast<char>(dValue) << "'" << std::endl;
    // int
    if (lValue > std::numeric_limits<int>::max() || lValue < std::numeric_limits<int>::min())
        std::cout << "int: impossible" << std::endl;
    else
        std::cout << "int: " << static_cast<int>(lValue) << std::endl;
    
    std::cout << std::fixed << std::setprecision(1);
    //float
    std::cout << "float: " << static_cast<float>(dValue) << "f" << std::endl;
    //double
    std::cout << "double: " << static_cast<double>(dValue) << std::endl;
}