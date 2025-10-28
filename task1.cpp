#include <iostream>
#include <unordered_map>
#include <vector>
#include <string>
using namespace std;

class Graph {
private:
    unordered_map<string, vector<string>> adjList;

public:
    void addPerson(const string& name) {
        if (adjList.find(name) == adjList.end()) {
            adjList[name] = {};
            cout << "Added person: " << name << endl;
        } else {
            cout << "Person already exists: " << name << endl;
        }
    }

    void addFriendship(const string& person1, const string& person2) {
        if (adjList.find(person1) == adjList.end() || adjList.find(person2) == adjList.end()) {
            cout << "One or both persons not found.\n";
            return;
        }
        adjList[person1].push_back(person2);
        adjList[person2].push_back(person1);
        cout << "Friendship added between " << person1 << " and " << person2 << endl;
    }

    void printNetwork() const {
        cout << "\nSocial Network:\n";
        for (const auto& pair : adjList) {
            cout << pair.first << " is friends with: ";
            for (const auto& friendName : pair.second) {
                cout << friendName << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Graph socialGraph;

    socialGraph.addPerson("Asmaa");
    socialGraph.addPerson("Ahmed");
    socialGraph.addPerson("Sara");

    socialGraph.addFriendship("Asmaa", "Ahmed");
    socialGraph.addFriendship("Asmaa", "Sara");

    socialGraph.printNetwork();

    return 0;
}
