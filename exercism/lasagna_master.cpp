#include "lasagna_master.h"
#include <vector>
#include <string> 

namespace lasagna_master {

    int preparationTime(std::vector<std::string> layers, int avgPrepTime) {
        return layers.size() * avgPrepTime; 
    }

    amount quantities(std::vector<std::string> layers) {
        amount newAmount {0, 0.0}; 
        for (size_t i = 0; i < layers.size(); i++) {
            if (layers[i] == "sauce") {
                newAmount.sauce += 0.2; 
            }

            else if (layers[i] == "noodles") {
                newAmount.noodles += 50; 
            }
        }

        return newAmount; 
    }

    void addSecretIngredient(std::vector<std::string>& myIngredients, const std::vector<std::string> friendIngredients) {
        std::string secretIngredient = friendIngredients.back(); 
        myIngredients.back() = secretIngredient; 
    }

    void addSecretIngredient(std::vector<std::string>& myIngredients, std::string offering) {
        myIngredients.back() = offering; 
    }


    std::vector<double> scaleRecipe(std::vector<double> twoPortions, int numberOfPortions) {
        std::vector<double> result = {}; 
        for (size_t i = 0; i < twoPortions.size(); i++) {
            result.push_back(twoPortions[i] * (numberOfPortions / 2.0)); 
        }

        return result; 
    }



}  // namespace lasagna_master
