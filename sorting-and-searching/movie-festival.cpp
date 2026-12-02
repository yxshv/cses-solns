#include <bits/stdc++.h>

using namespace std;

struct Event {
  bool movieStart = false;
  int id = -1;
  int time = 0;
  bool didNotWatch = false;
  Event* end = nullptr;
};

int main() {

  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n = 0;

  cin >> n;

  vector<Event*> events = {};

  for (int i = 0; i < n; i++) {
    int start = 0;
    int end = 0;

    cin >> start >> end;

    Event* endEvent = new Event({false, i, end, false});
    Event* startEvent = new Event({true, i, start, false, endEvent});

    events.push_back(startEvent);
    events.push_back(endEvent);
  }

  sort(events.begin(), events.end(), [](Event* const& lhs, Event* const& rhs) -> bool {
    if (lhs->time == rhs->time) {
      if ((lhs->movieStart) == (rhs->movieStart)) {
        return false;
      } else if (!rhs->movieStart) {
        return false;
      } else {
        return true;
      }
    } else {
      return lhs->time < rhs->time;
    }
  });

  int counter = 0;

  vector<Event*> started_movies = {};

  for (int i = 0; i < 2*n; i++) {
    Event* ev = events[i];

    if (ev->movieStart) {
      started_movies.push_back(ev);
    } else if (ev->didNotWatch == false) {
      counter++;

      for (int j = 0; j < started_movies.size(); j++) {
        
        Event* m = started_movies[j];

        if (m->id == ev->id) {
          continue;
        }

        (m->end)->didNotWatch = true;

        delete m;
      }

      started_movies = {};
    } else {
      delete ev;
    }
  }

  cout << counter << "\n";

}
