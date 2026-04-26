//
// Created by angel on 4/26/2026.
//

#ifndef CIRCULAR_LIST_TEMPLATE_LAB_LINKEDLIST_H
#define CIRCULAR_LIST_TEMPLATE_LAB_LINKEDLIST_H

#include <iostream>

template <typename T>
struct Node {
    T data;
    Node<T>* next;
    Node(T val) : data(val), next(nullptr) {}
};

template <typename T>
class LinkedList {
private:
    Node<T>* head;
    Node<T>* tail;
    Node<T>* currentPos;

public:
    LinkedList() : head(nullptr), tail(nullptr), currentPos(nullptr) {}

    ~LinkedList() {
        if (!head) return;

        // Break the circle to prevent infinite loop during deletion
        tail->next = nullptr;
        Node<T>* current = head;
        while (current != nullptr) {
            Node<T>* nextNode = current->next;
            delete current->data;
            delete current;
            current = nextNode;
        }
        std::cout << "\n[Playlist cleanup complete.]" << std::endl;
    }

    void insert(T val) {
        Node<T>* newNode = new Node<T>(val);
        if (!head) {
            head = newNode;
            tail = newNode;
            tail->next = head; // Point back to head
            currentPos = head; // Initialize the playback position
        } else {
            tail->next = newNode;
            tail = newNode;
            tail->next = head; // Maintain the circle
        }
    }

    void displayList() const {
        if (!head) {
            std::cout << "\n[Playlist is empty.]" << std::endl;
            return;
        }
        std::cout << "\n--- Current Playlist ---" << std::endl;
        Node<T>* temp = head;
        int index = 1;
        do {
            std::cout << index++ << ". " << temp->data->toString() << std::endl;
            temp = temp->next;
        } while (temp != head);
        std::cout << "------------------------" << std::endl;
    }

    void playNext() {
        if (currentPos) {
            currentPos->data->play();
            currentPos = currentPos->next;
        } else {
            std::cout << "[Playlist is empty.]" << std::endl;
        }
    }
};


#endif //CIRCULAR_LIST_TEMPLATE_LAB_LINKEDLIST_H