#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;


// Structure to hold creature statistics
struct CreatureStatistics {
    int weight;
    int teeth;
    string diet;
};

// Function that randomly combines the creature to become a hybrid creature
string generateHybridCreature(const string& creature1, const string& creature2) {

    // If the creature's string length is short it will just randomly combine the two strings
    if (creature1.length() < 2 || creature2.length() < 2) {
        if (rand() % 2 == 0) {
            return creature1 + creature2;
        }

        else {
            return creature2 + creature1;
        }
    }

    // Randomly chooses the split piece of the creature
    int strPiece1 = rand() % (creature1.length() - 1) + 1;
    int strPiece2 = rand() % (creature2.length() - 1) + 1;

    // Randomly decides which substring piece to combine
    if (rand() % 2 == 0) {
        return creature1.substr(0, strPiece1) + creature2.substr(strPiece2);
    }

    else {
        return creature2.substr(0, strPiece2) + creature1.substr(strPiece1);
    }
}

// Generates random statistics for the hybrid creature
CreatureStatistics randomizeCreatureStatistics() {
    CreatureStatistics stats;

    string dietArray[] = { "Cheese", "Beef", "Steak", "Candy", "Pizza", "Squirrel"};
    stats.weight = rand() % 500 + 10;
    stats.teeth = rand() % 42 + 10;

    stats.diet = dietArray[rand() % 6];

    return stats;
}

// The driver of the program
int main() {

    // Random number based on the hardware clock
    srand(time(0));

    // Variables for input and output
    string creatureInput1;
    string creatureInput2;
    string hybridCreatureOutput;
    int weightOutput;
    int teethOutput;
    string dietOutput;

    cout << "Provide first creature name: ";

    // User input for first creature
    getline(cin, creatureInput1);

    cout << "Provide second creature name: ";

    // User input for second creature
    getline(cin, creatureInput2);

    // Calls for generation of hybrid creature with inputs and returns output to string variable
    hybridCreatureOutput = generateHybridCreature(creatureInput1, creatureInput2);

    // Cat ASCII art to confirm that the hybrid creature has been generated
    cout << endl << "Created Hybrid Creature!" << endl << R"(
         /^\ /^\
        /^^^^^^^\
       /^()^^()^^\
       \^^^/\^^^^/
        \^^^^^^^/
        |------|
    )" << endl;

    cout << "The creature's name is " << hybridCreatureOutput << endl << endl << "--" << "Creature's statistics" << "--" << endl;

    // Calls random creature stats function and generates random stats for hybrid creature
    CreatureStatistics stats = randomizeCreatureStatistics();

    // Outputs random stats
    cout << "Weight: " << stats.weight << " lbs" << endl;
    cout << "Amount of teeth: " << stats.teeth << endl;
    cout << "Diet: " << stats.diet << endl;

    return 0;
}
