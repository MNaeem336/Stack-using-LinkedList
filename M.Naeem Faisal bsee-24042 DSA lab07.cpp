#include <iostream>
using namespace std;
// Here we made Node structure for linked list
class Node {
public:
    int data;      
    Node* next;   
};
class Stack {
private:
    Node* top;     
public:
//Here initially stack is empty
    Stack() {
        top = nullptr;
    }
// Suppose stack is empty
    bool isEmpty() {
        return top == nullptr;
    }

//Here i do Push by Last In and First Out rule
    void push(int value) {
        Node* newNode = new Node; 
        newNode->data = value;      
        newNode->next = top;        
        top = newNode;              
        cout << value << " pushed into stack." << endl;
    }
// Here i do pop by LIFO rule
    void pop() {
        if (isEmpty()) {
            cout << "Stack Underflow!" << endl;
        }
        else {
            Node* temp = top;        
            cout << top->data << " popped from stack." << endl;
            top = top->next;         
            delete temp;             
        }
    }

    // Peek → view top element
    int peek() {
        if (isEmpty()) {
            cout << "Stack is empty!" << endl;
            return -1;
        }
        else {
            return top->data;
        }
    }
};

int main() {
    Stack mystack;
    int choice, value;

    do {
        cout << "Menu" << endl;
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Peek" << endl;
        cout << "4. Check if Empty" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
        case 1:
            cout << "Enter value to push: ";
            cin >> value;
            mystack.push(value);
            break;

        case 2:
            mystack.pop();
            break;

        case 3:
            cout << "Top element: " << mystack.peek() << endl;
            break;

        case 4:
            if (mystack.isEmpty())
                cout << "Stack is empty." << endl;
            else
                cout << "Stack is NOT empty." << endl;
            break;

        case 5:
            cout << "Exiting program..." << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
        }
        cout << endl; 
    } while (choice != 5);

    return 0;
}
