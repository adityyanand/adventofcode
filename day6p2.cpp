// #include <bits/stdc++.h>
#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>
#include<set>

using namespace std;

unordered_map<int, int> bfs(int start, unordered_map<int, vector<int>>& adj) {
    unordered_map<int, int> dist;
    queue<int> q;
    dist[start] = 0;
    q.push(start);
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int v : adj.at(u)) {
            if (!dist.count(v)) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }
    return dist;
}

vector<string> split(const string& s, char delim) {
    vector<string> parts;
    stringstream ss(s);
    string item;
    while (getline(ss, item, delim)) {
        if (!item.empty()) parts.push_back(item);
    }
    return parts;
}

int main() {
    freopen("input_day6.txt", "r", stdin);

    unordered_map<int, vector<int>> adj;
    string line;

    while (getline(cin, line)) {
        if (line.empty()) continue;

        auto sides = split(line, '-');
        int u = stoi(sides[0]);

        for (const string& s : split(sides[1], ',')) {
            int v = stoi(s);
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
    }

    vector<int> corners;
    for (const auto it  : adj) {
        vector<int> neighbors = it.second;
        if (neighbors.size() == 2) {
            corners.push_back(it.first);
        }
    }
    
    auto d1 = bfs(1, adj);
    auto d2 = bfs(2, adj);
    auto d3 = bfs(3, adj);
    
    

   

    return 0;
}