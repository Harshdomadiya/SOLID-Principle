#include <iostream>
using namespace std;

// Class implementing the recommendations based on recently added
class RecentlyAdded {
public:
    // Method to get the recommendations
    void getRecommendations() {
        cout << "Showing recently added content..." << endl;
    }
};

// Class implementing the overall Recommendation Engine
class RecommendationEngine {
private:
    RecentlyAdded recommender;

public:
    void recommend() {
        recommender.getRecommendations();
    }
};

int main() {
    RecommendationEngine engine;
    engine.recommend();
}