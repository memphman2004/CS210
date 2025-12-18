#include "IngredientParser.h"
#include <sstream>

Ingredient IngredientParser::parse(const std::string &input)
{
    std::stringstream ss(input);
    Ingredient ingredient;

    ss >> ingredient.quantity;
    ss >> ingredient.unit;

    std::getline(ss, ingredient.name);

    // Trim leading space from name
    if (!ingredient.name.empty() && ingredient.name[0] == ' ')
    {
        ingredient.name.erase(0, 1);
    }

    return ingredient;
}
