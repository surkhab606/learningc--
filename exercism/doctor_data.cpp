#include "doctor_data.h"
#include <string>

heaven::Vessel heaven::Vessel::replicate(std::string name) {
    Vessel newVessel = Vessel(name, generation += 1);
    return newVessel;
}

void heaven::Vessel::make_buster() {
    busters += 1;
}

bool heaven::Vessel::shoot_buster() {
    if (busters > 0) {
        busters -= 1;
        return true;
    }
    return false;
}

std::string heaven::get_older_bob(Vessel vessel1, Vessel vessel2) {
    if (vessel1.generation < vessel2.generation) {
        return vessel1.vesselName;
    }

    else {
        return vessel2.vesselName; 
        
    }
}

bool heaven::in_the_same_system(Vessel vessel1, Vessel vessel2) {
    if (vessel1.current_system == vessel2.current_system) {
        return true;
    }

    else {
        return false; 
    }
}
