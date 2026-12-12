#pragma once
#include <string>
#include <memory> 
namespace troy {
struct artifact {
    // constructors needed (until C++20)
    artifact(std::string name) : name(name) {}
    std::string name;
};
struct power {
    // constructors needed (until C++20)
    power(std::string effect) : effect(effect) {}
    std::string effect;
};
struct human {
    std::unique_ptr<artifact> possession;
    std::shared_ptr<power> own_power;
    std::shared_ptr<power> influenced_by;
};
void give_new_artifact(human& being, std::string); 
void exchange_artifacts(std::unique_ptr<artifact>& firstArtifact, std::unique_ptr<artifact>& secondArtifact);
void manifest_power(human& being, std::string powerName); 
void use_power(human& being, human& secondBeing); 
int power_intensity(const human& being); 
}  // namespace troy
