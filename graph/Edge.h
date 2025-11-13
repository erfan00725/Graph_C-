#pragma once

#include "Person.h"
#include <memory>

using namespace std;

class Edge
{
	const shared_ptr<Person> n1, n2;
public:
	Edge(shared_ptr<Person> n1, shared_ptr<Person> n2) : n1(n1), n2(n2) {}

	bool isEdgeExists(shared_ptr<Person> n1, shared_ptr<Person> n2) const inline {
		return (n1 == this->n1 && n2 == this->n2) || (n1 == this->n2 && n2 == this->n1);
	}
	bool isEdgeExists(int id1, int id2) const inline {
		return (id1 == this->n1->m_id && id2 == this->n2->m_id) || (id1 == this->n2->m_id && id2 == this->n1->m_id);
	}
	bool isNodeExists(int id) const inline {
		return id == this->n1->m_id || id == this->n2->m_id;
	}
};

