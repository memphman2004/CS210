#ifndef INGREDIENT_PARSER_H
#define INGREDIENT_PARSER_H

#include <string>
#include "Ingredient.h"

class IngredientParser
{
public:
    Ingredient parse(const std::string &input);
};

#endif
