#pragma once

#include <vector>
#include <memory>
#include <set>

using namespace std;

template <typename T>
class Node
{
private:
	T data;
	int id;
	set<shared_ptr<Node<T>>> neighbors;

public:
	Node(int id, T& data) : data(data), id(id) {};

	int getId() { return this->id; };
	const T& getData() const { return this->data; };
	const bool isNeighborExist(shared_ptr<Node<T>> node) const { return find(this->neighbors.begin(), this->neighbors.end(), node) != this->neighbors.end(); };

	void addNeighbor(shared_ptr<Node<T>> node);
	void insertNeighbor(shared_ptr<Node<T>> node) { this->neighbors.insert(node); };


};

