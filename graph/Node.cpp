#include "Node.h"
#include <memory>

template<typename T>
inline void Node<T>::addNeighbor(shared_ptr<Node<T>> node)
{
	this->insertNeighbor(node);
	node->insertNeighbor(;
}