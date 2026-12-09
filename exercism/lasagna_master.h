#pragma once
#include <vector>
#include <string> 

namespace lasagna_master {

struct amount {
    int noodles;
    double sauce;
};

int preparationTime(std::vector<std::string> layers, int avgPrepTime = 2);
amount quantities(std::vector<std::string> layers);
void addSecretIngredient(std::vector<std::string>& myIngredients, std::vector<std::string> friendIngredients); 
void addSecretIngredient(std::vector<std::string>& myIngredients, std::string offering); 
std::vector<double> scaleRecipe(std::vector<double> twoPortions, int numberOfPortions); 
}  // namespace lasagna_master
