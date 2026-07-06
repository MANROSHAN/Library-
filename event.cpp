#include <iostream>
#include <vector>
#include <string>
#include <map>
using namespace std;

struct Event {
    string name;
    string date;
    string venue;
    int slots;
    int seats;
};

class EventManager {
    vector<Event> events;
    map<string, string> users;
    string currentUser;
public:
    void registerUser(const string& username, const string& password) {
        users[username] = password;
    }
    
    bool login(const string& username, const string& password) {
        if (users.find(username) != users.end() && users[username] == password) {
            currentUser = username;
            return true;
        }
        return false;
    }
    
    void addEvent(const string& name, const string& date, const string& venue, int slots, int seats) {
        events.push_back({name, date, venue, slots, seats});
        events.push_back({name, date, venue});

    }
    
    void displayEvents() {
        for (size_t i = 0; i < events.size(); ++i) {
            cout << i + 1 << ". " << events[i].name << " | " << events[i].date << " | " << events[i].venue << " | Slots: " << events[i].slots << " | Seats: " << events[i].seats << endl;
        }
    }
    
    void bookSlot(int eventIndex) {
        if (eventIndex >= 1 && eventIndex <= static_cast<int>(events.size()) && events[eventIndex - 1].slots > 0) {
            events[eventIndex - 1].slots--;
            cout << "Booking successful! Remaining slots: " << events[eventIndex - 1].slots << endl;
        } else {
            cout << "Invalid booking attempt." << endl;
        } 
    }
};

int main() {
    EventManager manager;
    manager.registerUser("user1", "pass123");
    
    if (manager.login("user1", "pass123")) {
        manager.addEvent("Rock Concert", "2025-06-15", "Bojpuri", 50, 2000);
        manager.addEvent("DJ Night", "2025-07-10", "Havali", 30, 1000);
        manager.displayEvents();
        manager.bookSlot(1);
        manager.displayEvents();
    } else {
        cout << "Invalid login." << endl;
    }
    
    return 0;
}
