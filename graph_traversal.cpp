#include <iostream>
#include <queue>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

vector<string> breadthFirstSearch(const unordered_map<string, vector<string>>& graph, const string& start) {
    unordered_set<string> visited{start};
    vector<string> order;
    queue<string> pending;
    pending.push(start);

    while (!pending.empty()) {
        string vertex = pending.front();
        pending.pop();
        order.push_back(vertex);
        auto it = graph.find(vertex);
        if (it == graph.end()) continue;
        for (const string& neighbor : it->second) {
            if (visited.insert(neighbor).second) pending.push(neighbor);
        }
    }
    return order;
}

vector<string> depthFirstSearch(const unordered_map<string, vector<string>>& graph, const string& start) {
    unordered_set<string> visited;
    vector<string> order;
    vector<string> pending{start};

    while (!pending.empty()) {
        string vertex = pending.back();
        pending.pop_back();
        if (!visited.insert(vertex).second) continue;
        order.push_back(vertex);
        auto it = graph.find(vertex);
        if (it == graph.end()) continue;
        for (auto neighbor = it->second.rbegin(); neighbor != it->second.rend(); ++neighbor) {
            if (!visited.count(*neighbor)) pending.push_back(*neighbor);
        }
    }
    return order;
}

void printTraversal(const vector<string>& order) {
    for (size_t i = 0; i < order.size(); ++i) {
        if (i > 0) cout << " -> ";
        cout << order[i];
    }
    cout << '\n';
}

int main() {
    unordered_map<string, vector<string>> graph{
        {"A", {"B", "C"}},
        {"B", {"D", "E"}},
        {"C", {"F"}},
        {"D", {}},
        {"E", {"F"}},
        {"F", {}}
    };
    const string start = "A";
    cout << "BFS traversal: ";
    printTraversal(breadthFirstSearch(graph, start));
    cout << "DFS traversal: ";
    printTraversal(depthFirstSearch(graph, start));
    return 0;
}
