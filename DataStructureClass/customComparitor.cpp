#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

struct Task {
    int priority;
    int deadline;
};

int main() {
    vector<Task> tasks = {{2, 5}, {1, 8}, {2, 3}};

    sort(tasks.begin(), tasks.end(), [](const Task& a, const Task& b) {
        if (a.priority != b.priority) return a.priority > b.priority;
        return a.deadline < b.deadline;
    });

    for (const auto& t : tasks) {
        cout << "(" << t.priority << ", " << t.deadline << ") ";
    }
    return 0;
}