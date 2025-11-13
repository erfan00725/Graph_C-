#pragma once

#include "Person.h"
#include "map"
#include "vector"
#include "set"
#include "memory"
#include "Edge.h"

using namespace std;

class Graph
{
	vector<Edge> adjList;
	
public:
	void addEdge(const shared_ptr<Person> u, const shared_ptr<Person> v);
	const vector<Edge*> getEdge(int id) const;
	const Edge* getEdge(int id1, int id2) const;


};

