#include <iostream>
#include <string>
using namespace std;

struct PlotNode {
    int id;
    string owner, crop;
    int area;
    PlotNode* next;
};
PlotNode* head = NULL;
// ==========================================
// Member 1: Linked List
// ==========================================
bool checkPlot(int id) {
    PlotNode* temp = head;
    while (temp != NULL) {
        if (temp->id == id) {
            return true;
        }
        temp = temp->next;
    }
    return false;
}

void addPlot(int id, string owner, string crop, int area) {
    if (id <= 0 || area <= 0) {
        cout << "Invalid input: ID and area must be positive." << endl;
        return;
    }
    if (owner == "" || crop == "") {
        cout << "Invalid input: owner and crop cannot be empty." << endl;
        return;
    }
    if (checkPlot(id)) {
        cout << "Plot ID already exists." << endl;
        return;
    }

    PlotNode* newNode = new PlotNode;
    newNode->id = id;
    newNode->owner = owner;
    newNode->crop = crop;
    newNode->area = area;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
    }
    else {
        PlotNode* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    cout << "Plot added successfully." << endl;
}

void updatePlot(int id, string newCrop, int newArea) {
    if (head == NULL) {
        cout << "List is empty." << endl;
        return;
    }
    if (newCrop == "" || newArea <= 0) {
        cout << "Invalid input: crop cannot be empty and area must be positive." << endl;
        return;
    }

    PlotNode* temp = head;
    while (temp != NULL) {
        if (temp->id == id) {
            temp->crop = newCrop;
            temp->area = newArea;
            cout << "Plot updated successfully." << endl;
            return;
        }
        temp = temp->next;
    }
    cout << "Plot not found." << endl;
}

void deletePlot(int id) {
    if (head == NULL) {
        cout << "List is empty." << endl;
        return;
    }

    PlotNode* temp = head;
    PlotNode* prev = NULL;

    while (temp != NULL && temp->id != id) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        cout << "Plot not found." << endl;
        return;
    }

    if (prev == NULL) {
        head = temp->next;
    }
    else {
        prev->next = temp->next;
    }

    delete temp;
    cout << "Plot deleted successfully." << endl;
}

void showPlots() {
    if (head == NULL) {
        cout << "List is empty." << endl;
        cout << "Total plots: 0" << endl;
        return;
    }

    PlotNode* temp = head;
    int count = 0;
    while (temp != NULL) {
        cout << "ID: " << temp->id
             << " | Owner: " << temp->owner
             << " | Crop: " << temp->crop
             << " | Area: " << temp->area << endl;
        count++;
        temp = temp->next;
    }
    cout << "Total plots: " << count << endl;
}