#include <string>
#include <vector>

namespace election {


struct ElectionResult {
    
    std::string name{};
    
    int votes{};
};

int vote_count(ElectionResult& candidate) {
        return candidate.votes;
}

void increment_vote_count(ElectionResult& candidate, int votes) {
        candidate.votes += votes;
}

ElectionResult& determine_result(std::vector<ElectionResult>& final_count) {
    int best_votes = -1000;
    int currentWinnerIndex = -1000;
    for (int i = 0; i < final_count.size(); i++) {
        if (final_count[i].votes > best_votes) {
            best_votes = final_count[i].votes;
            currentWinnerIndex = i; 
        }
    }
    final_count[currentWinnerIndex].name = "President " + final_count[currentWinnerIndex].name; 
    
    return final_count[currentWinnerIndex]; 
}


}  
