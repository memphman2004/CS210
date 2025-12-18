#include <iostream>
#include "IngredientParser.h"

int main()
{
    IngredientParser parser;
    std::string input;

    std::cout << "Enter an ingredient (e.g., '2 cups flour'): ";
    std::getline(std::cin, input);

    Ingredient result = parser.parse(input);

    std::cout << "\nParsed Ingredient:\n";
    std::cout << "Quantity: " << result.quantity << std::endl;
    std::cout << "Unit: " << result.unit << std::endl;
    std::cout << "Name: " << result.name << std::endl;

    return 0;
}
