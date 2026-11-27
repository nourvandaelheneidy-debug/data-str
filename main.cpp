// 6. findNode
int findNode(int value) {
    Node* temp = head;
    int pos = 1;

    while (temp != NULL) {
        if (temp->data == value)
            return pos;

        temp = temp->next;
        pos++;
    }

    return -1;
}

// 7. deleteFromHead
void deleteFromHead() {
    if (head == NULL)
        return;

    Node* temp = head;
    head = head->next;
    delete temp;
}

// 8. deleteFromTail
void deleteFromTail() {
    if (head == NULL)
        return;

    if (head->next == NULL) {
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;

    while (temp->next->next != NULL)
        temp = temp->next;

    delete temp->next;
    temp->next = NULL;
}

// 9. printList
void printList() {
    Node* temp = head;

    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << endl;
}

// 10. countList
int countList() {
    int count = 0;
    Node* temp = head;

    while (temp != NULL) {
        count++;
        temp = temp->next;
    }

    return count;
}

// 11. getMinimum
int getMinimum() {
    if (head == NULL)
        return -1;

    int mn = head->data;
    Node* temp = head->next;

    while (temp != NULL) {
        if (temp->data < mn)
            mn = temp->data;

        temp = temp->next;
    }

    return mn;
}

// 12. sumOdd
int sumOdd() {
    int sum = 0;
    Node* temp = head;

    while (temp != NULL) {
        if (temp->data % 2 != 0)
            sum += temp->data;

        temp = temp->next;
    }

    return sum;
}

// 13. copyList
void copyList(List& other) {
    Node* temp = other.head;

    while (temp != NULL) {
        addToTail(temp->data);
        temp = temp->next;
    }
}