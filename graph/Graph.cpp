#include "Graph.h"

void Graph::addEdge(const shared_ptr<Person> u, const shared_ptr<Person> v)
{
	bool isEdgeExist = false;
	for (Edge e : this->adjList)
	{
		isEdgeExist = e.isEdgeExists(u, v);
		if (isEdgeExist) break;
	}
	if (!isEdgeExist)
	{
		this->adjList.push_back(Edge(u, v));
	}
}

const vector<Edge*> Graph::getEdge(int id) const
{
	vector<Edge*> result;

	for (Edge e : this->adjList)
	{
		if (e.isNodeExists(id))
		{
			result.push_back(&e);
		}
	}

	return result;
}

const Edge* Graph::getEdge(int id1, int id2) const
{
	for (Edge e : this->adjList)
	{
		if (e.isEdgeExists(id1, id2))
		{
			return &e;
		}
	}

	return nullptr;
}
