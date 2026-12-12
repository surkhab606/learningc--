#include "power_of_troy.h"
#include <memory>
#include <utility>
namespace troy {
    void give_new_artifact(human& being, std::string artifactName) {
        being.possession = std::make_unique<artifact>(artifactName);
    }
    void exchange_artifacts(std::unique_ptr<artifact>& firstArtifact, std::unique_ptr<artifact>& secondArtifact) {
        std::swap(firstArtifact, secondArtifact);
    }
    void manifest_power(human& being, std::string powerName) {
        being.own_power = std::make_shared<power>(powerName);
    } 
    void use_power(human& being, human& secondBeing) {
        secondBeing.influenced_by = being.own_power;
    }
    int power_intensity(const human& being) {
        return being.own_power.use_count(); 
    }
}  // namespace troy
