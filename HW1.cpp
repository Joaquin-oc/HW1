#include <iostream>
using namespace std;

struct Node {
 int data;
 Node* next;
};

template<typename T>
class List {
private:
Node* head;
public:
    List() : head(nullptr) {}

T front(){
    if (head == nullptr) {
        throw runtime_error("La lista está vacía");
    }
    return head->data;
}

T back(){
    if (head == nullptr) {
        throw runtime_error("La lista está vacía");
    }

        Node* temp = head;
        while(temp->next != nullptr){
        temp = temp->next;
        }
        return temp->data;
}

void push_front(T data){
   Node* nuevo = new Node();
        nuevo->data = data;
        nuevo->next = head;
        head = nuevo;
}

void push_back(T data){
    Node* nuevoN = new Node();
    nuevoN->data = data;

    if (head == nullptr) {
        head = nuevoN;
    } else {
        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = nuevoN;
        nuevoN->next = nullptr;
    }
}

T pop_front(){
    if(head == nullptr){
        throw runtime_error("La lista está vacía");
    }else{
        Node* temp = head;
        T valor = temp->data;
        head = head->next;
        delete temp;
        return valor;
    }
}

    T pop_back() {
        if(head == nullptr){
            throw runtime_error("La lista está vacía");
        }

        if (head->next == nullptr) {
            delete head;
            head = nullptr;
        }

        Node* temp = head;
        while (temp->next->next != nullptr) {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = nullptr;

    }

    T operator[](int pos) {

        Node* temp = head;
        for (int i = 0; i < pos; i++) {
            temp = temp->next;
        }

        return temp->data;
    }

bool empty() {
    return head == nullptr;
}

int size(){
    Node* temp = head;
    int contador = 0;
    while(temp != nullptr){
        contador++;
        temp = temp->next;
    }
    return contador;
}
void clear(){
    while(head != nullptr){
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}
    void sort() {
        if (head == nullptr) return;

        bool v;
        do {
            v = false;
            Node* current = head;

            while (current->next != nullptr) {
                if (current->data > current->next->data) {
                    T temp = current->data;
                    current->data = current->next->data;
                    current->next->data = temp;
                    v = true;
                }
                current = current->next;
            }
        } while (v);
    }


    void reverse() {
        Node* anterior = nullptr;
        Node* actual = head;
        Node* siguiente = nullptr;

        while(actual != nullptr) {
            siguiente = actual->next;
            actual->next = anterior;
            anterior = actual;
            actual = siguiente;
        }
        head = anterior;
    }

};

