#pragma once
#include <string> 

namespace star_map {
    enum class System {
        BetaHydri, //0
        Sol, //1
        EpsilonEridani, //2
        AlphaCentauri, //3
        DeltaEridani, //4
        Omicron2Eridani //5
    };
}

namespace heaven {
    class Vessel {
        public: 
            std::string vesselName;
            star_map::System current_system = star_map::System::Sol; 
            int generation; 
            int busters = 0;
        
            Vessel(std::string name, int num) {
                vesselName = name;
                generation = num;
            }

            Vessel(std::string name, int num, star_map::System system) {
                vesselName = name;
                generation = num;
                current_system = system;         
            }

            Vessel replicate(std::string string); 

            void make_buster();
            bool shoot_buster();
            
    };

    std::string get_older_bob(Vessel vessel1, Vessel vessel2);
    bool in_the_same_system(Vessel vessel1, Vessel vessel2); 
}

