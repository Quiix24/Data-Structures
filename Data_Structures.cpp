/*
 * Comprehensive Data Structures Implementation
 * Author: Data Structure Lab
 * Date: February 2026
 * 
 * This file demonstrates all basic linked list data structures:
 * 1. Singly Linked List
 * 2. Doubly Linked List  
 * 3. Circular Singly Linked List
 * 4. Circular Doubly Linked List
 * 
 * Written in simple C/C++ style for academic learning
 */

#include <stdio.h>
#include <stdlib.h>
#include <iostream>

// ========================================
// 1. SINGLY LINKED LIST IMPLEMENTATION
// ========================================

struct SingleNode {
    int data;
    SingleNode *next;
    
    SingleNode(int d = 0, SingleNode *n = nullptr) : data(d), next(n) {}
};

// Insert at the front of singly linked list
void single_insert_front(SingleNode *&head, int x) {
    SingleNode *temp = new SingleNode();
    temp->data = x;
    temp->next = NULL;
    
    if (head == NULL) {
        head = temp;
        return;
    }
    
    temp->next = head;
    head = temp;
}

// Insert at the end of singly linked list
void single_insert_end(SingleNode *&head, int x) {
    SingleNode *temp = new SingleNode();
    temp->data = x;
    temp->next = NULL;
    
    if (head == NULL) {
        head = temp;
        return;
    }
    
    SingleNode *p = head;
    while (p->next != NULL) {
        p = p->next;
    }
    p->next = temp;
}

// Insert at position N in singly linked list
void single_insert_at_position(SingleNode *&head, int x, int n) {
    if (n <= 0) {
        printf("Invalid position!\n");
        return;
    }
    
    SingleNode *temp = new SingleNode();
    temp->data = x;
    temp->next = NULL;
    
    if (head == NULL || n == 1) {
        temp->next = head;
        head = temp;
        return;
    }
    
    SingleNode *p = head;
    for (int i = 1; i < n-1 && p->next != NULL; i++) {
        p = p->next;
    }
    
    temp->next = p->next;
    p->next = temp;
}

// Search in singly linked list
void single_search(SingleNode *head, int x) {
    SingleNode *p = head;
    int position = 1;
    
    while (p != NULL && p->data != x) {
        p = p->next;
        position++;
    }
    
    if (p != NULL && p->data == x) {
        printf("Target %d found at position %d\n", x, position);
    } else {
        printf("Target %d not found\n", x);
    }
}

// Delete from singly linked list
void single_delete(SingleNode *&head, int x) {
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    
    SingleNode *p = head;
    SingleNode *q = NULL;
    
    // If head node contains the data
    if (p->data == x) {
        head = head->next;
        free(p);
        printf("Target %d deleted\n", x);
        return;
    }
    
    // Search for the node to delete
    while (p != NULL && p->data != x) {
        q = p;
        p = p->next;
    }
    
    if (p == NULL) {
        printf("Target %d not found\n", x);
        return;
    }
    
    q->next = p->next;
    free(p);
    printf("Target %d deleted\n", x);
}

// Count nodes in singly linked list
int single_count(SingleNode *head) {
    int counter = 0;
    SingleNode *p = head;
    
    while (p != NULL) {
        counter++;
        p = p->next;
    }
    return counter;
}

// Display singly linked list
void single_display(SingleNode *head) {
    if (head == NULL) {
        printf("Empty list\n");
        return;
    }
    
    SingleNode *p = head;
    printf("Singly Linked List: ");
    while (p != NULL) {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}

// ========================================
// 2. DOUBLY LINKED LIST IMPLEMENTATION  
// ========================================

struct DoubleNode {
    int data;
    DoubleNode *next;
    DoubleNode *prev;
    
    DoubleNode(int d = 0, DoubleNode *n = nullptr, DoubleNode *p = nullptr) 
        : data(d), next(n), prev(p) {}
};

// Insert at front of doubly linked list
void double_insert_front(DoubleNode *&head, int x) {
    DoubleNode *temp = new DoubleNode();
    temp->data = x;
    temp->next = NULL;
    temp->prev = NULL;
    
    if (head == NULL) {
        head = temp;
        return;
    }
    
    temp->next = head;
    head->prev = temp;
    head = temp;
}

// Insert at end of doubly linked list
void double_insert_end(DoubleNode *&head, int x) {
    DoubleNode *temp = new DoubleNode();
    temp->data = x;
    temp->next = NULL;
    temp->prev = NULL;
    
    if (head == NULL) {
        head = temp;
        return;
    }
    
    DoubleNode *p = head;
    while (p->next != NULL) {
        p = p->next;
    }
    
    p->next = temp;
    temp->prev = p;
}

// Insert at position N in doubly linked list
void double_insert_at_position(DoubleNode *&head, int x, int n) {
    if (n <= 0) {
        printf("Invalid position!\n");
        return;
    }
    
    if (head == NULL || n == 1) {
        double_insert_front(head, x);
        return;
    }
    
    DoubleNode *temp = new DoubleNode();
    temp->data = x;
    temp->next = NULL;
    temp->prev = NULL;
    
    DoubleNode *p = head;
    for (int i = 1; i < n-1 && p->next != NULL; i++) {
        p = p->next;
    }
    
    temp->next = p->next;
    temp->prev = p;
    
    if (p->next != NULL) {
        p->next->prev = temp;
    }
    p->next = temp;
}

// Search in doubly linked list
void double_search(DoubleNode *head, int x) {
    DoubleNode *p = head;
    int position = 1;
    
    while (p != NULL && p->data != x) {
        p = p->next;
        position++;
    }
    
    if (p != NULL && p->data == x) {
        printf("Target %d found at position %d\n", x, position);
    } else {
        printf("Target %d not found\n", x);
    }
}

// Delete from doubly linked list
void double_delete(DoubleNode *&head, int x) {
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    
    DoubleNode *p = head;
    
    // Find the node to delete
    while (p != NULL && p->data != x) {
        p = p->next;
    }
    
    if (p == NULL) {
        printf("Target %d not found\n", x);
        return;
    }
    
    // If it's the head node
    if (p == head) {
        head = p->next;
        if (head != NULL) {
            head->prev = NULL;
        }
        free(p);
        printf("Target %d deleted\n", x);
        return;
    }
    
    // If it has a previous node
    if (p->prev != NULL) {
        p->prev->next = p->next;
    }
    
    // If it has a next node
    if (p->next != NULL) {
        p->next->prev = p->prev;
    }
    
    free(p);
    printf("Target %d deleted\n", x);
}

// Count nodes in doubly linked list
int double_count(DoubleNode *head) {
    int counter = 0;
    DoubleNode *p = head;
    
    while (p != NULL) {
        counter++;
        p = p->next;
    }
    return counter;
}

// Display doubly linked list
void double_display(DoubleNode *head) {
    if (head == NULL) {
        printf("Empty list\n");
        return;
    }
    
    DoubleNode *p = head;
    printf("Doubly Linked List: ");
    while (p != NULL) {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}

// Display doubly linked list in reverse
void double_display_reverse(DoubleNode *head) {
    if (head == NULL) {
        printf("Empty list\n");
        return;
    }
    
    // Go to the last node
    DoubleNode *p = head;
    while (p->next != NULL) {
        p = p->next;
    }
    
    printf("Doubly Linked List (Reverse): ");
    while (p != NULL) {
        printf("%d ", p->data);
        p = p->prev;
    }
    printf("\n");
}

// ========================================
// 3. CIRCULAR SINGLY LINKED LIST IMPLEMENTATION
// ========================================

struct CircularSingleNode {
    int data;
    CircularSingleNode *next;
    
    CircularSingleNode(int d = 0, CircularSingleNode *n = nullptr) : data(d), next(n) {}
};

// Insert at front of circular singly linked list
void circular_single_insert_front(CircularSingleNode *&head, int x) {
    CircularSingleNode *temp = new CircularSingleNode();
    temp->data = x;
    
    if (head == NULL) {
        temp->next = temp;  // Points to itself
        head = temp;
        return;
    }
    
    // Find the last node
    CircularSingleNode *p = head;
    while (p->next != head) {
        p = p->next;
    }
    
    temp->next = head;
    p->next = temp;
    head = temp;
}

// Insert at end of circular singly linked list
void circular_single_insert_end(CircularSingleNode *&head, int x) {
    CircularSingleNode *temp = new CircularSingleNode();
    temp->data = x;
    
    if (head == NULL) {
        temp->next = temp;
        head = temp;
        return;
    }
    
    // Find the last node
    CircularSingleNode *p = head;
    while (p->next != head) {
        p = p->next;
    }
    
    temp->next = head;
    p->next = temp;
}

// Display circular singly linked list
void circular_single_display(CircularSingleNode *head) {
    if (head == NULL) {
        printf("Empty list\n");
        return;
    }
    
    CircularSingleNode *p = head;
    printf("Circular Singly Linked List: ");
    do {
        printf("%d ", p->data);
        p = p->next;
    } while (p != head);
    printf("\n");
}

// Count nodes in circular singly linked list
int circular_single_count(CircularSingleNode *head) {
    if (head == NULL) return 0;
    
    int counter = 0;
    CircularSingleNode *p = head;
    do {
        counter++;
        p = p->next;
    } while (p != head);
    return counter;
}

// ========================================
// 4. CIRCULAR DOUBLY LINKED LIST IMPLEMENTATION
// ========================================

struct CircularDoubleNode {
    int data;
    CircularDoubleNode *next;
    CircularDoubleNode *prev;
    
    CircularDoubleNode(int d = 0, CircularDoubleNode *n = nullptr, CircularDoubleNode *p = nullptr) 
        : data(d), next(n), prev(p) {}
};

// Insert at front of circular doubly linked list
void circular_double_insert_front(CircularDoubleNode *&head, int x) {
    CircularDoubleNode *temp = new CircularDoubleNode();
    temp->data = x;
    
    if (head == NULL) {
        temp->next = temp;
        temp->prev = temp;
        head = temp;
        return;
    }
    
    CircularDoubleNode *last = head->prev;
    
    temp->next = head;
    temp->prev = last;
    head->prev = temp;
    last->next = temp;
    head = temp;
}

// Insert at end of circular doubly linked list
void circular_double_insert_end(CircularDoubleNode *&head, int x) {
    CircularDoubleNode *temp = new CircularDoubleNode();
    temp->data = x;
    
    if (head == NULL) {
        temp->next = temp;
        temp->prev = temp;
        head = temp;
        return;
    }
    
    CircularDoubleNode *last = head->prev;
    
    temp->next = head;
    temp->prev = last;
    last->next = temp;
    head->prev = temp;
}

// Insert at position N in circular doubly linked list
void circular_double_insert_at_position(CircularDoubleNode *&head, int x, int n) {
    if (n <= 0) {
        printf("Invalid position!\n");
        return;
    }
    
    if (head == NULL || n == 1) {
        circular_double_insert_front(head, x);
        return;
    }
    
    int count = circular_double_count(head);
    if (n > count + 1) {
        printf("Position out of range!\n");
        return;
    }
    
    CircularDoubleNode *temp = new CircularDoubleNode();
    temp->data = x;
    
    CircularDoubleNode *p = head;
    for (int i = 1; i < n-1; i++) {
        p = p->next;
        if (p == head) break;  // Prevent infinite loop
    }
    
    CircularDoubleNode *q = p->next;
    
    p->next = temp;
    temp->prev = p;
    temp->next = q;
    q->prev = temp;
}

// Search in circular doubly linked list
void circular_double_search(CircularDoubleNode *head, int x) {
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    
    CircularDoubleNode *p = head;
    int position = 1;
    
    do {
        if (p->data == x) {
            printf("Target %d found at position %d\n", x, position);
            return;
        }
        p = p->next;
        position++;
    } while (p != head);
    
    printf("Target %d not found\n", x);
}

// Delete from circular doubly linked list
void circular_double_delete(CircularDoubleNode *&head, int x) {
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    
    CircularDoubleNode *p = head;
    
    // Special case: only one node
    if (head->next == head && head->data == x) {
        free(head);
        head = NULL;
        printf("Target %d deleted\n", x);
        return;
    }
    
    // Find the node to delete
    do {
        if (p->data == x) {
            break;
        }
        p = p->next;
    } while (p != head);
    
    if (p->data != x) {
        printf("Target %d not found\n", x);
        return;
    }
    
    // If deleting head node
    if (p == head) {
        head = p->next;
    }
    
    p->prev->next = p->next;
    p->next->prev = p->prev;
    free(p);
    printf("Target %d deleted\n", x);
}

// Display circular doubly linked list
void circular_double_display(CircularDoubleNode *head) {
    if (head == NULL) {
        printf("Empty list\n");
        return;
    }
    
    CircularDoubleNode *p = head;
    printf("Circular Doubly Linked List: ");
    do {
        printf("%d ", p->data);
        p = p->next;
    } while (p != head);
    printf("\n");
}

// Count nodes in circular doubly linked list
int circular_double_count(CircularDoubleNode *head) {
    if (head == NULL) return 0;
    
    int counter = 0;
    CircularDoubleNode *p = head;
    do {
        counter++;
        p = p->next;
    } while (p != head);
    return counter;
}

// Find maximum element in circular doubly linked list
void circular_double_find_max(CircularDoubleNode *head) {
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    
    CircularDoubleNode *p = head;
    int max_val = p->data;
    
    do {
        if (p->data > max_val) {
            max_val = p->data;
        }
        p = p->next;
    } while (p != head);
    
    printf("Maximum value: %d\n", max_val);
}

// Check if circular doubly linked list is a mirror (palindrome)
void circular_double_check_mirror(CircularDoubleNode *head) {
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    
    int count = circular_double_count(head);
    if (count % 2 != 0) {
        printf("List is not a mirror (odd number of elements)\n");
        return;
    }
    
    CircularDoubleNode *front = head;
    CircularDoubleNode *back = head->prev;
    
    for (int i = 0; i < count/2; i++) {
        if (front->data != back->data) {
            printf("List is NOT a mirror\n");
            return;
        }
        front = front->next;
        back = back->prev;
    }
    
    printf("List IS a mirror!\n");
}

// ========================================
// MAIN FUNCTION - DEMONSTRATION
// ========================================

int main() {
    printf("===========================================\n");
    printf("  COMPREHENSIVE DATA STRUCTURES DEMO\n");
    printf("===========================================\n\n");
    
    // ===== SINGLY LINKED LIST DEMO =====
    printf("1. SINGLY LINKED LIST OPERATIONS:\n");
    printf("----------------------------------\n");
    
    SingleNode *single_head = NULL;
    
    single_insert_front(single_head, 10);
    single_insert_front(single_head, 20);
    single_insert_end(single_head, 30);
    single_insert_at_position(single_head, 25, 3);
    
    single_display(single_head);
    printf("Node count: %d\n", single_count(single_head));
    single_search(single_head, 25);
    single_delete(single_head, 20);
    single_display(single_head);
    printf("\n");
    
    // ===== DOUBLY LINKED LIST DEMO =====
    printf("2. DOUBLY LINKED LIST OPERATIONS:\n");
    printf("----------------------------------\n");
    
    DoubleNode *double_head = NULL;
    
    double_insert_front(double_head, 5);
    double_insert_end(double_head, 15);
    double_insert_front(double_head, 1);
    double_insert_at_position(double_head, 10, 2);
    
    double_display(double_head);
    double_display_reverse(double_head);
    printf("Node count: %d\n", double_count(double_head));
    double_search(double_head, 10);
    double_delete(double_head, 1);
    double_display(double_head);
    printf("\n");
    
    // ===== CIRCULAR SINGLY LINKED LIST DEMO =====
    printf("3. CIRCULAR SINGLY LINKED LIST OPERATIONS:\n");
    printf("-------------------------------------------\n");
    
    CircularSingleNode *circular_single_head = NULL;
    
    circular_single_insert_front(circular_single_head, 100);
    circular_single_insert_end(circular_single_head, 200);
    circular_single_insert_front(circular_single_head, 50);
    
    circular_single_display(circular_single_head);
    printf("Node count: %d\n", circular_single_count(circular_single_head));
    printf("\n");
    
    // ===== CIRCULAR DOUBLY LINKED LIST DEMO =====
    printf("4. CIRCULAR DOUBLY LINKED LIST OPERATIONS:\n");
    printf("-------------------------------------------\n");
    
    CircularDoubleNode *circular_double_head = NULL;
    
    circular_double_insert_end(circular_double_head, 6);
    circular_double_insert_end(circular_double_head, 54);
    circular_double_insert_end(circular_double_head, 13);
    circular_double_insert_end(circular_double_head, 6);
    
    circular_double_display(circular_double_head);
    printf("Node count: %d\n", circular_double_count(circular_double_head));
    circular_double_search(circular_double_head, 54);
    circular_double_find_max(circular_double_head);
    circular_double_check_mirror(circular_double_head);
    
    circular_double_delete(circular_double_head, 54);
    circular_double_display(circular_double_head);
    
    printf("\n===========================================\n");
    printf("           DEMO COMPLETE\n");
    printf("===========================================\n");
    
    return 0;
}