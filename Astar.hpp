#pragma once
#include "Node.hpp"
#include <queue>
const int INF = 1e9;  //infinity value for inital distances

void runAstar(const vector<vector<int>>& grid,vector<vector<int>>& distances, vector<vector<Node>>& previous,const int startr,const int startc,const int endr,const int endc,const int gridsize);


