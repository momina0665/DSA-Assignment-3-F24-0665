#include <iostream>
#include <string>
#include <ctime>
using namespace std;
const int RR = 65;   // PERSONALIZED PARAMETERS
const int T = RR / 10;
const int U = RR % 10;
const int N = 8 + (RR % 5);
struct Passenger    // PASSENGER STRUCTURE
{
    int id;
    string name;
    string flightNumber;
    string destination;
    int priority;
};

struct Node
{
    Passenger data;
    Node* next;
};
struct DequeNode
{
    Passenger data;
    DequeNode* prev;
    DequeNode* next;
};
Node* frontNode = NULL;
Node* rearNode = NULL;
int queueSize = 0;
Node* priorityHead = NULL;
DequeNode* dequeFront = NULL;
DequeNode* dequeRear = NULL;
int dequeSize = 0;
int calculatePriority(int k)
{
    return ((k * (U + 2) + T) % 3) + 1;
}
void displayBanner()  // ASSIGNMENT BANNER
{
    time_t currentTime = time(0);
    tm *localTime = localtime(&currentTime);
    char date[20];
    char clockTime[20];
    strftime(date, sizeof(date), "%d-%m-%Y", localTime);
    strftime(clockTime, sizeof(clockTime),
             "%I:%M:%S %p", localTime);
    cout << "Subject  :   Data Structure And Algorithms\n";
    cout << "Assignment:  03\n";
    cout << "Student Name : Momina Bibi\n";
    cout << "Roll Number  : F24-0665\n";
    cout << "Date         : " << date << endl;
    cout << "Time         : " << clockTime << endl;
}
void generateRecords(Passenger passengers[])
{    string names[12] =
    {
        "Momina Bibi",
        "Ayesha Khan",
        "Ali Ahmed",
        "Eman Fatima",
        "Hassan Ali",
        "Sara Malik",
        "Usman Qazmi",
        "Zain Ali",
        "Maryam Bibi",
        "Bilal Akbar",
        "Hira Ali",
        "Haya Ali"
    };
    string flights[12] =
    {
        "PK301", "PK302", "PK303", "PK304",
        "PK305", "PK306", "PK307", "PK308",
        "PK309", "PK310", "PK311", "PK312"
    };
    string destinations[12] =
    {
        "Islamabad", "Lahore", "Dubai", "Multan",
        "Karachi", "China", "Sham", "Quetta",
        "Gilgit", "Jaddah", "India", "London"
    };
    for (int i = 0; i < N; i++)
    {
        int k = i + 1;
        passengers[i].id = RR * 100 + k;
        passengers[i].name = names[i];
        passengers[i].flightNumber = flights[i];
        passengers[i].destination = destinations[i];
        passengers[i].priority = calculatePriority(k);
    }
}
void displayRecords(Passenger passengers[])
{
    cout << "\n AIRPORT PASSENGER RECORDS \n";
    for (int i = 0; i < N; i++)
    {
        cout << "\nRecord ID    : " << passengers[i].id;
        cout << "\nName         : " << passengers[i].name;
        cout << "\nFlight       : " << passengers[i].flightNumber;
        cout << "\nDestination  : " << passengers[i].destination;
        cout << "\nPriority     : " << passengers[i].priority;
    }
}
void displayParameters()
{
    cout << "\n PERSONALIZED PARAMETERS\n";
    cout << "RR = " << RR << endl;
    cout << "T  = " << T << endl;
    cout << "U  = " << U << endl;
    cout << "N  = " << N << endl;
    cout << "\nVIP Record ID : " << RR * 100 + 99;
    cout << "\nVIP Priority  : 1";
    int existingID = RR * 100 + ((RR % N) + 1);
    int missingID = RR * 100;
    cout << "\nExisting Search ID : " << existingID;
    cout << "\nMissing Search ID  : " << missingID;
}
bool isEmpty() // QUEUE USING SINGLY LINKED LIST
{
    return frontNode == NULL;
}
void enqueue(Passenger passenger)
{
    Node* newNode = new Node;
    newNode->data = passenger;
    newNode->next = NULL;
    if (isEmpty())
    {
        frontNode = newNode;
        rearNode = newNode;
    }
    else
    {
        rearNode->next = newNode;
        rearNode = newNode;
    }
    queueSize++;
}
void dequeue()
{
    if (isEmpty())
    {
        cout << "\nQueue is empty. Cannot dequeue.\n";
        return;
    }
    Node* temp = frontNode;
    cout << "\nRemoved Passenger ID: " << temp->data.id;
    cout << " | Name: " << temp->data.name << endl;
    frontNode = frontNode->next;
    delete temp;
    queueSize--;
    if (frontNode == NULL)
    {
        rearNode = NULL;
    }
}
void front()
{
    if (isEmpty())
    {
        cout << "Front: Queue is empty.\n";
    }
    else
    {
        cout << "Front Record ID: " << frontNode->data.id;
        cout << " | Name: " << frontNode->data.name << endl;
    }
}
void display() //  complete queue
{
    if (isEmpty())
    {
        cout << "\nQueue is empty.\n";
        return;
    }
    Node* temp = frontNode;
    cout << "\n COMPLETE QUEUE\n";
    while (temp != NULL)
    {
        cout << "ID: " << temp->data.id;
        cout << " | Name: " << temp->data.name;
        cout << " | Priority: " << temp->data.priority << endl;
        temp = temp->next;
    }
    cout << "\n";
} 
// PRIORITY QUEUE USING SORTED LINKED LIST
void insertPriority(Passenger passenger)
{
    Node* newNode = new Node;
    newNode->data = passenger;
    newNode->next = NULL;
    if (priorityHead == NULL ||
        passenger.priority < priorityHead->data.priority)
    { newNode->next = priorityHead;
        priorityHead = newNode;
    }
    else
    {   Node* temp = priorityHead;
        while (temp->next != NULL &&
               temp->next->data.priority <= passenger.priority)
        {
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
    }
}
void displayPriorityQueue() // Display priority queue
{
    if (priorityHead == NULL)
    {
        cout << "Priority Queue is empty.\n";
        return;
    }
    Node* temp = priorityHead;
    cout << "\nPRIORITY QUEUE\n";
    while (temp != NULL)
    {
        cout << "ID: " << temp->data.id
             << " | Name: " << temp->data.name
             << " | Priority: " << temp->data.priority << endl;
        temp = temp->next;
    }
}
void servePriorityQueue()
{
    if (priorityHead == NULL)
    {
        cout << "Priority Queue is empty.\n";
        return;
    }
    Node* temp = priorityHead;
    cout << "Served Passenger ID: " << temp->data.id
         << " | Name: " << temp->data.name
         << " | Priority: " << temp->data.priority << endl;
    priorityHead = priorityHead->next;
    delete temp;
}
void insertFront(Passenger passenger)
{   DequeNode* newNode = new DequeNode;
    newNode->data = passenger;
    newNode->prev = NULL;
    newNode->next = dequeFront;
    if (dequeFront == NULL)
    {
        dequeFront = newNode;
        dequeRear = newNode;
    }
    else
    {
        dequeFront->prev = newNode;
        dequeFront = newNode;
    }

    dequeSize++;
}
void insertRear(Passenger passenger)
{
    DequeNode* newNode = new DequeNode;
    newNode->data = passenger;
    newNode->next = NULL;
    newNode->prev = dequeRear;
    if (dequeRear == NULL)
    {
        dequeFront = newNode;
        dequeRear = newNode;
    }
    else
    {
        dequeRear->next = newNode;
        dequeRear = newNode;
    }
    dequeSize++;
}
void deleteFront()
{
    if (dequeFront == NULL)
    {
        cout << "Deque is empty. Cannot delete from front.\n";
        return;
    }
    DequeNode* temp = dequeFront;
    cout << "Deleted from Front: "
         << temp->data.name << endl;
    dequeFront = dequeFront->next;
    if (dequeFront == NULL)
    {
        dequeRear = NULL;
    }
    else
    {
        dequeFront->prev = NULL;
    }
    delete temp;
    dequeSize--;
}
void deleteRear()
{
    if (dequeRear == NULL)
    {
        cout << "Deque is empty. Cannot delete from rear.\n";
        return;
    }
    DequeNode* temp = dequeRear;
    cout << "Deleted from Rear: "
         << temp->data.name << endl;
    dequeRear = dequeRear->prev;
    if (dequeRear == NULL)
    {
        dequeFront = NULL;
    }
    else
    {
        dequeRear->next = NULL;
    }
    delete temp;
    dequeSize--;
}
void displayDeque()
{
    if (dequeFront == NULL)
    {
        cout << "\nDeque is empty.\n";
        return;
    }
    DequeNode* temp = dequeFront;
    cout << "\n COMPLETE DEQUE\n";
    while (temp != NULL)
    {
        cout << "ID: " << temp->data.id
             << " | Name: " << temp->data.name
             << " | Priority: " << temp->data.priority
             << endl;
        temp = temp->next;
    }
    cout << "Deque Size: " << dequeSize << endl;
}
int linearSearch(Passenger passengers[], int size, int searchID, int &comparisons)
{
    comparisons = 0;
    for (int i = 0; i < size; i++)
    {
        comparisons++;
        if (passengers[i].id == searchID)
        {
            return i;
        }
    }
    return -1;
}
void sortRecords(Passenger passengers[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (passengers[j].id > passengers[j + 1].id)
            {
                Passenger temp = passengers[j];
                passengers[j] = passengers[j + 1];
                passengers[j + 1] = temp;
            }
        }
    }
}
int binarySearch(Passenger passengers[], int size, int searchID, int &comparisons)
{
    int low = 0;
    int high = size - 1;
    comparisons = 0;
    while (low <= high)
    {int mid = (low + high) / 2;
        comparisons++;
        cout << "Low: " << low
             << " Mid: " << mid
             << " High: " << high << endl;
        if (passengers[mid].id == searchID)
        {
            return mid;
        }
        else if (passengers[mid].id < searchID)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    return -1;
}
int main()
{
    displayBanner();
    Passenger passengers[N];
    generateRecords(passengers);
    displayParameters();
    displayRecords(passengers);
    cout << "\nPART 1: QUEUE \n";// Insert all passengers into queue
    for (int i = 0; i < N; i++)
    {
        enqueue(passengers[i]);
    }
    cout << "\nAfter inserting all passengers:\n";
    display();
    for (int i = 1; i <= 3; i++)  // Dequeue first three passengers
    {
        cout << "\n DEQUEUE " << i << " \n";
        dequeue();
        front();
        if (isEmpty())
        {
            cout << "Rear: Queue is empty.\n";
        }
        else
        {
            cout << "Rear Record ID: " << rearNode->data.id;
            cout << " | Name: " << rearNode->data.name << endl;
        }
        cout << "Current Queue Size: " << queueSize << endl;
    }
    cout << "\nEMPTY QUEUE DEMONSTRATION \n"; 
    while (!isEmpty())
    {
        dequeue();
    }
    display();
    dequeue();
cout << "\n PART 2: PRIORITY QUEUE \n";
for (int i = 0; i < N; i++)
{
    cout << "\nInserting Passenger ID: "
         << passengers[i].id << endl;
    insertPriority(passengers[i]);
    displayPriorityQueue();
}
cout << "\n SEVING ORDER \n";
while (priorityHead != NULL)
{
    servePriorityQueue();
}
cout << "\nPriority Queue is empty.\n";
cout << "\nPART 3: DEQUE IMPLEMENTATION\n";
for (int i = 0; i < N; i++) // Insert all original passengers at rear
{ cout << "\nInserting at Rear: "
         << passengers[i].id << endl;
    insertRear(passengers[i]);
    displayDeque();
}
Passenger vipPassenger; // Create VIP passenger
vipPassenger.id = RR * 100 + 99;
vipPassenger.name = "VIP Passenger";
vipPassenger.flightNumber = "PK699";
vipPassenger.destination = "Islamabad";
vipPassenger.priority = 1;
cout << "\nInserting VIP Passenger at Front\n";
insertFront(vipPassenger);
displayDeque();
cout << "\nDeleting Last Original Passenger from Rear\n";
deleteRear();
displayDeque();
cout << "\nDeleting VIP Passenger from Front\n"; // Demonstrate deletion from front
deleteFront();
displayDeque();
cout << "\nPART 3 DEQUE COMPLETED\n";
cout << "\nPART 4: LINEAR SEARCH\n";
int comparisons;
int result;
int existingID = RR * 100 + ((RR % N) + 1);
int missingID = RR * 100;
cout << "\nSearching Existing ID: " << existingID << endl;
result = linearSearch(passengers, N, existingID, comparisons);
if (result != -1)
{
    cout << "Record Found: " << passengers[result].name << endl;
}
else
{
    cout << "Record Not Found\n";
}
cout << "Comparisons: " << comparisons << endl;
cout << "\nSearching Missing ID: " << missingID << endl;
result = linearSearch(passengers, N, missingID, comparisons);
if (result != -1)
{
    cout << "Record Found: " << passengers[result].name << endl;
}
else
{
    cout << "Record Not Found\n";
}
cout << "Comparisons: " << comparisons << endl;
cout << "\nPART 4 LINEAR SEARCH COMPLETED\n";
cout << "\nPART 4(B): BINARY SEARCH\n";
sortRecords(passengers, N);
cout << "\nSORTED PASSENGER RECORDS\n";
for (int i = 0; i < N; i++)
{
    cout << "ID: " << passengers[i].id
         << " | Name: " << passengers[i].name << endl;
}
int binaryComparisons;
int binaryResult;
int existingSearchID = RR * 100 + ((RR % N) + 1);
int missingSearchID = RR * 100;
cout << "\nSearching Existing ID: "
     << existingSearchID << endl;
binaryResult = binarySearch(
    passengers, N, existingSearchID, binaryComparisons);

if (binaryResult != -1)
{
    cout << "Record Found: "
         << passengers[binaryResult].name << endl;
}
else
{
    cout << "Record Not Found\n";
}
cout << "Comparisons: " << binaryComparisons << endl;
cout << "\nSearching Missing ID: "
     << missingSearchID << endl;
binaryResult = binarySearch(
    passengers, N, missingSearchID, binaryComparisons);

if (binaryResult != -1)
{
    cout << "Record Found: "
         << passengers[binaryResult].name << endl;
}
else
{
    cout << "Record Not Found\n";
}
cout << "Comparisons: " << binaryComparisons << endl;
cout << "\nPART 4 BINARY SEARCH COMPLETED\n";
    return 0;
}

