// Demo Project - intentionally contains flaws for SonarQube scanning.
// Generated: This is synthetic code for scanning/demonstration purposes only.

#ifndef DATA_STRUCTURES_H
#define DATA_STRUCTURES_H

#include <cstddef>

template<typename T>
class LinkedList {
public:
    LinkedList();
    ~LinkedList();
    void push_back(const T &val);
    size_t size() const;
private:
    struct Node { T value; Node* next; };
    Node* head;
    size_t cnt;
};

#endif
