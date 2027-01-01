#include <iostream>
#include <string>
#include <cctype>
using namespace std;

const int N = 55;
const int INF = 100000000;

// Every campus location is a vertex in the graph.
enum Location {
    CRICKET_GROUND, MAIN_GATE_1, ITSC, D_AREA, RECTOR_OFFICE,
    HR_OFFICE, PRINTING_LAB, BANK, TRANSPORT_OFFICE, DISPENSARY,
    LECTURE_HALL, BOYS_WASHROOM_1, STUDENT_SUPPORT_OFFICE, MESS,
    FINANCE_OFFICE, REGISTRAR_OFFICE, EXAM_CONTROLLER_OFFICE,
    BOYS_WASHROOM_2, SECOND_FLOOR, BBA_FACULTY, EE_FACULTY,
    ENGLISH_FACULTY, FYP_LAB, PHYSICS_LAB, EE_LAB, DLD_LAB,
    GIRLS_WASHROOM_PRAYER,
    MAIN_GATE_2, ACADEMIC_BLOCK, SUPPORT_COMPLEX, CANTEEN,
    BOYS_PRAYER_ROOM, MAIN_AUDITORIUM, HAWAYE_LAB, EXECUTIVE_HALL,
    AU1, AU2, AU3, AU4, AU5, AU6, AU7, AU8, AU9,
    LIBRARY_HALL_1, LIBRARY_HALL_2, SYSTEM_LAB,
    AB_GIRLS_WASHROOM_1, AB_GIRLS_WASHROOM_2, AB_GIRLS_WASHROOM_3,
    AB_BOYS_WASHROOM_1, AB_BOYS_WASHROOM_2, AB_BOYS_WASHROOM_3,
    ROOMI_HOUSE, AI_CENTER_BIG_DATA
};

string locationName[N] = {
    "Cricket Ground", "Main Gate 1", "ITSC", "D Area", "Rector Office",
    "HR Office", "Printing / General Lab", "Bank", "Transport Office",
    "Dispensary", "Lecture Hall", "Boys Washroom 1",
    "Student Support Office", "Mess", "Finance Office", "Registrar Office",
    "Exam Controller Office", "Boys Washroom 2", "Second Floor",
    "BBA Faculty", "EE Faculty", "English Faculty", "FYP Lab",
    "Physics Lab", "EE Lab", "DLD Lab", "Girls Washroom and Prayer Room",
    "Main Gate 2", "Academic Block", "Support Complex", "Canteen",
    "Boys Prayer Room", "Main Auditorium", "Hawaye Lab", "Executive Hall",
    "AU1", "AU2", "AU3", "AU4", "AU5", "AU6", "AU7", "AU8", "AU9",
    "Library Hall 1", "Library Hall 2", "System Lab",
    "AB Girls Washroom 1", "AB Girls Washroom 2", "AB Girls Washroom 3",
    "AB Boys Washroom 1", "AB Boys Washroom 2", "AB Boys Washroom 3",
    "Roomi House", "AI Center and Big Data"
};

// 0 = campus/outside or floor not specified, 1 = first floor, 2 = second floor.
int floorLevel[N] = {
    0,0,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,2,2,2,2,2,2,2,2,2,
    0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0
};

int graph[N][N];



void addEdge(int a, int b, int weight) {
    graph[a][b] = weight;
    graph[b][a] = weight;
}


void buildGraph()
{
    // Existing campus / Main Gate 1 area
    addEdge(CRICKET_GROUND, MAIN_GATE_1, 25);
    addEdge(MAIN_GATE_1, ITSC, 5);
    addEdge(MAIN_GATE_1, D_AREA, 10);
    addEdge(MAIN_GATE_1, RECTOR_OFFICE, 20);
    addEdge(ITSC, D_AREA, 7);
    addEdge(ITSC, RECTOR_OFFICE, 3);
    addEdge(ITSC, PRINTING_LAB, 1);
    addEdge(RECTOR_OFFICE, HR_OFFICE, 1);
    addEdge(RECTOR_OFFICE, D_AREA, 2);

    // D Area and nearby facilities
    addEdge(D_AREA, STUDENT_SUPPORT_OFFICE, 3);
    addEdge(D_AREA, BANK, 5);
    addEdge(D_AREA, LECTURE_HALL, 4);
    addEdge(LECTURE_HALL, BOYS_WASHROOM_1, 2);
    addEdge(D_AREA, FINANCE_OFFICE, 3);
    addEdge(D_AREA, SECOND_FLOOR, 2);

    // Bank, transport and dispensary
    addEdge(BANK, TRANSPORT_OFFICE, 1);
    addEdge(TRANSPORT_OFFICE, DISPENSARY, 1);
    addEdge(BANK, SUPPORT_COMPLEX, 2);

    // Administrative offices and mess
    addEdge(D_AREA, REGISTRAR_OFFICE, 1);
    addEdge(STUDENT_SUPPORT_OFFICE, FINANCE_OFFICE, 2);
    addEdge(STUDENT_SUPPORT_OFFICE, REGISTRAR_OFFICE, 3);
    addEdge(FINANCE_OFFICE, REGISTRAR_OFFICE, 2);
    addEdge(REGISTRAR_OFFICE, EXAM_CONTROLLER_OFFICE, 1);
    addEdge(EXAM_CONTROLLER_OFFICE, BOYS_WASHROOM_2, 1);
    addEdge(BOYS_WASHROOM_2, MESS, 3);
    addEdge(STUDENT_SUPPORT_OFFICE, MESS, 1);

    // Academic Block and Boys Prayer Room
    addEdge(BOYS_WASHROOM_2, BOYS_PRAYER_ROOM, 7);
    addEdge(BOYS_WASHROOM_2, ACADEMIC_BLOCK, 2);
    addEdge(ACADEMIC_BLOCK, BOYS_PRAYER_ROOM, 9);

    // Second-floor academic facilities
    addEdge(BBA_FACULTY, EE_FACULTY, 2);
    addEdge(EE_FACULTY, SECOND_FLOOR, 10);
    addEdge(ENGLISH_FACULTY, FYP_LAB, 1);
    addEdge(FYP_LAB, PHYSICS_LAB, 1);
    addEdge(PHYSICS_LAB, SECOND_FLOOR, 5);
    addEdge(SECOND_FLOOR, EE_LAB, 5);
    addEdge(EE_LAB, DLD_LAB, 2);
    addEdge(DLD_LAB, GIRLS_WASHROOM_PRAYER, 1);

    // Main Gate 2, Academic Block, Canteen and Support Complex
    addEdge(MAIN_GATE_2, ACADEMIC_BLOCK, 12);
    addEdge(MAIN_GATE_2, CANTEEN, 5);
    addEdge(MAIN_GATE_2, CRICKET_GROUND, 10);
    addEdge(MAIN_GATE_2, AU8, 7);
    addEdge(AU8, AU9, 1);
	addEdge(AU9, AB_BOYS_WASHROOM_1, 3);
    addEdge(CANTEEN, ACADEMIC_BLOCK, 9);
    addEdge(ACADEMIC_BLOCK, SUPPORT_COMPLEX, 7);

    addEdge(ACADEMIC_BLOCK, AU1, 1);
    addEdge(ACADEMIC_BLOCK, AU2, 1);

    // Auditorium / Executive Hall / AU pathways
    addEdge(AU1, EXECUTIVE_HALL, 3);
    addEdge(AU2, AU3, 1);
    addEdge(AU3, EXECUTIVE_HALL, 1);
    addEdge(MAIN_AUDITORIUM, AU4, 1);
    addEdge(MAIN_AUDITORIUM, HAWAYE_LAB, 2);
    addEdge(AU4, AU5, 2);
    addEdge(AU5, AB_BOYS_WASHROOM_1, 1);
    addEdge(AU1, AB_BOYS_WASHROOM_1, 2);
    addEdge(AB_BOYS_WASHROOM_1, EXECUTIVE_HALL, 4);
    addEdge(HAWAYE_LAB, EXECUTIVE_HALL, 2);
    addEdge(EXECUTIVE_HALL, AB_GIRLS_WASHROOM_1, 1);
    addEdge(AB_BOYS_WASHROOM_1, AB_BOYS_WASHROOM_2, 5);

    // Library, lab and upper-floor washroom connections
    addEdge(AB_BOYS_WASHROOM_2, AU6, 1);
    addEdge(AU6, LIBRARY_HALL_1, 1);
    addEdge(LIBRARY_HALL_1, AB_BOYS_WASHROOM_2, 2);
    addEdge(LIBRARY_HALL_1, LIBRARY_HALL_2, 5);
    addEdge(LIBRARY_HALL_2, SYSTEM_LAB, 2);
    addEdge(SYSTEM_LAB, AB_GIRLS_WASHROOM_2, 1);
    addEdge(AB_GIRLS_WASHROOM_2, EXECUTIVE_HALL, 5);
    addEdge(AB_GIRLS_WASHROOM_2, AB_GIRLS_WASHROOM_3, 5);

    // Third-floor side of the campus map
    addEdge(AB_BOYS_WASHROOM_3, AU7, 1);
    addEdge(AB_BOYS_WASHROOM_3, AB_BOYS_WASHROOM_2, 5);
    addEdge(AU7, AI_CENTER_BIG_DATA, 3);
    addEdge(AI_CENTER_BIG_DATA, ROOMI_HOUSE, 5);
    addEdge(ROOMI_HOUSE, AB_GIRLS_WASHROOM_3, 3);

    // Canteen and Support Complex routes
    addEdge(MESS, CANTEEN, 3);
    addEdge(BOYS_WASHROOM_2, CANTEEN, 8);
    addEdge(BOYS_WASHROOM_2, SUPPORT_COMPLEX, 5);
    addEdge(BOYS_PRAYER_ROOM, SUPPORT_COMPLEX, 7);
}


string normalize(string s) {
    string result = "";
    bool spacePending = false;

    for (int i = 0; i < (int)s.length(); i++) {
        unsigned char c = (unsigned char)s[i];
        if (isspace(c)) {
            if (result.length() > 0) spacePending = true;
        }
        else {
            if (spacePending) result += ' ';
            result += (char)tolower(c);
            spacePending = false;
        }
    }
    return result;
}

int findLocation(string input) {
    string s = normalize(input);


    bool number = s.length() > 0;
    for (int i = 0; i < (int)s.length(); i++) {
        if (!isdigit((unsigned char)s[i])) number = false;
    }
    if (number) {
        int value = 0;
        for (int i = 0; i < (int)s.length(); i++) value = value * 10 + (s[i] - '0');
        if (value >= 1 && value <= N) return value - 1;
        return -1;
    }


    for (int i = 0; i < N; i++) {
        if (normalize(locationName[i]) == s) return i;
    }


    if (s == "gate 1" || s == "main gate") return MAIN_GATE_1;
    if (s == "gate 2") return MAIN_GATE_2;
    if (s == "academic" || s == "academic block") return ACADEMIC_BLOCK;
    if (s == "support" || s == "support complex") return SUPPORT_COMPLEX;
    if (s == "canteen") return CANTEEN;
    if (s == "boys prayer" || s == "prayer room") return BOYS_PRAYER_ROOM;
    if (s == "sso" || s == "student support") return STUDENT_SUPPORT_OFFICE;
    if (s == "itc" || s == "it center") return ITSC;
    if (s == "darea" || s == "d-area") return D_AREA;
    if (s == "hr") return HR_OFFICE;
    if (s == "printing lab" || s == "general lab") return PRINTING_LAB;
    if (s == "mess area") return MESS;
    if (s == "controller office" || s == "exam controller") return EXAM_CONTROLLER_OFFICE;
    if (s == "girls washroom" || s == "girls prayer room") return GIRLS_WASHROOM_PRAYER;
    if (s == "library 1") return LIBRARY_HALL_1;
    if (s == "library 2") return LIBRARY_HALL_2;
    if (s == "ai center" || s == "big data") return AI_CENTER_BIG_DATA;
    return -1;
}

void printLocations() {
    cout << "\n================ CAMPUS LOCATIONS ================\n";
    for (int i = 0; i < N; i++) {
        cout << (i + 1) << ". " << locationName[i] << "\n";
    }
    cout << "===================================================\n";
    cout << "Tip: You can enter a location name or its number.\n";
}

int askLocation(string prompt) {
    string input;
    while (true) {
        cout << prompt;
        getline(cin, input);
        string s = normalize(input);

        if (s == "back" || s == "0") return -1;
        int location = findLocation(s);
        if (location != -1) return location;

        cout << "Invalid location. Please enter a name/number from the list.\n";
        cout << "Type BACK to return to the menu.\n";
    }
}


// DIJKSTRA'S SHORTEST PATH ALGORITHM

void dijkstra(int source, int distance[], int previous[]) {
    bool visited[N];

    for (int i = 0; i < N; i++) {
        distance[i] = INF;
        previous[i] = -1;
        visited[i] = false;
    }
    distance[source] = 0;

    for (int count = 0; count < N; count++) {
        int u = -1;
        int smallest = INF;

        // Select the unvisited vertex with the smallest known distance.
        for (int i = 0; i < N; i++) {
            if (!visited[i] && distance[i] < smallest) {
                smallest = distance[i];
                u = i;
            }
        }

        if (u == -1) break;
        visited[u] = true;

        // Update distances of all connected, unvisited neighbours.
        for (int v = 0; v < N; v++) {
            if (graph[u][v] > 0 && !visited[v]) {
                int newDistance = distance[u] + graph[u][v];
                if (newDistance < distance[v]) {
                    distance[v] = newDistance;
                    previous[v] = u;
                }
            }
        }
    }
}

int getShortestPath(int source, int destination, int path[], int& pathCount) {
    int distance[N], previous[N];
    dijkstra(source, distance, previous);

    if (distance[destination] == INF) {
        pathCount = 0;
        return -1;
    }

    int reversePath[N];
    int count = 0;
    int current = destination;

    while (current != -1) {
        reversePath[count] = current;
        count++;
        if (current == source) break;
        current = previous[current];
    }

    pathCount = count;
    for (int i = 0; i < count; i++) {
        path[i] = reversePath[count - 1 - i];
    }
    return distance[destination];
}

string floorText(int location) {
    if (floorLevel[location] == 1) return "First Floor";
    if (floorLevel[location] == 2) return "Second Floor";
    return "Campus level / floor not specified on map";
}

void showRoute(int source, int destination) {
    cout << "\n================ YOUR NAVIGATION ================\n";
    cout << "Start       : " << locationName[source] << "\n";
    cout << "Destination : " << locationName[destination] << "\n";

    if (source == destination) {
        cout << "You are already at your destination. Distance = 0.\n";
        return;
    }

    int path[N];
    int pathCount = 0;
    int totalDistance = getShortestPath(source, destination, path, pathCount);

    if (totalDistance == -1) {
        cout << "Sorry! No configured pathway connects these locations yet.\n";
        return;
    }

    cout << "\nSHORTEST ROUTE:\n";
    for (int i = 0; i < pathCount; i++) {
        cout << locationName[path[i]];
        if (i < pathCount - 1) cout << " -> ";
    }

    cout << "\n\nSTEP-BY-STEP DIRECTIONS:\n";
    cout << "Step 1: Start from " << locationName[source] << ".\n";

    int covered = 0;
    for (int i = 0; i < pathCount - 1; i++) {
        int from = path[i];
        int to = path[i + 1];
        int weight = graph[from][to];
        covered += weight;

        cout << "Step " << i + 2 << ": Go from " << locationName[from]
            << " to " << locationName[to] << ".\n";
        cout << "        Path weight: " << weight
            << " | Total covered: " << covered << "\n";

        if (floorLevel[from] == 1 && floorLevel[to] == 2)
            cout << "        Note: Follow the stairs up.\n";
        else if (floorLevel[from] == 2 && floorLevel[to] == 1)
            cout << "        Note: Follow the stairs down.\n";
        if (to == PRINTING_LAB)
            cout << "        Note: Printing / General Lab is inside ITSC.\n";
    }

    cout << "\nDestination reached: " << locationName[destination] << "\n";
    cout << "Total pathway weight: " << totalDistance << " units\n";
    cout << "Locations in this route: " << pathCount << "\n";
    cout << "==================================================\n";
}

// ---------------------------------------------------------------------------
// CONNECTION LIST
// ---------------------------------------------------------------------------
void showConnections() {
    cout << "\n================ CAMPUS PATHWAYS ================\n";
    int edgeCount = 0;
    for (int i = 0; i < N; i++) {
        for (int j = i + 1; j < N; j++) {
            if (graph[i][j] > 0) {
                edgeCount++;
                cout << edgeCount << ". " << locationName[i] << " <--- "
                    << graph[i][j] << " ---> " << locationName[j] << "\n";
            }
        }
    }
    cout << "Total two-way pathways: " << edgeCount << "\n";
    cout << "==================================================\n";
}

void pauseScreen() {
    cout << "\nPress Enter to return to the main menu...";
    string line;
    getline(cin, line);
}

void showMenu() {
    cout << "\n==================================================\n";
    cout << "          SMART CAMPUS NAVIGATION SYSTEM\n";
    cout << "==================================================\n";
    cout << "1. View all campus locations\n";
    cout << "2. Find shortest route\n";
    cout << "3. View all pathway connections\n";
    cout << "4. Exit\n";
    cout << "--------------------------------------------------\n";
    cout << "Enter your choice (1-4): ";
}

int main() {
    buildGraph();
    bool running = true;

    cout << "\n";
    cout << "==================================================\n";
    cout << "          NAMAL CAMPUS NAVIGATION SYSTEM\n";
    cout << "==================================================\n";
    cout << "\n";
    cout << "                 Prepared By\n";
    cout << "\n";
    cout << "              Munaza Bibi\n";
    cout << "              Ayesha Parveen\n";
    cout << "\n";
    cout << "==================================================\n";

    cout << "\nThis system helps you find the shortest routes between campus locations.\n";
    cout << "Enter your current location and destination to get directions.\n";
    cout << "\nPress Enter to Start...";


    cin.get();

    system("cls");

    while (running) {
        showMenu();
        string choice;
        getline(cin, choice);
        choice = normalize(choice);

        if (choice == "1") {
            printLocations();
            pauseScreen();
        }
        else if (choice == "2") {
            printLocations();
            cout << "\nEnter BACK at any time to cancel.\n";
            int source = askLocation("Enter your current location: ");
            if (source != -1) {
                int destination = askLocation("Enter your destination: ");
                if (destination != -1) showRoute(source, destination);
            }
            pauseScreen();
        }
        else if (choice == "3") {
            showConnections();
            pauseScreen();
        }
        else if (choice == "4") {
            cout << "\nThank you for using Smart Campus Navigation System.\n";
            running = false;
        }
        else {
            cout << "Invalid choice. Please enter 1, 2, 3, or 4.\n";
        }
    }
    return 0;
}
