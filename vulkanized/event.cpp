#include "event.hpp"

void EventListener::on(EventType type, std::function<void(float)> callback){
    events[type].push_back(callback);
}

void EventListener::off(EventType type){
    if(!events.contains(type)) return;

    events.erase(type);
}

void EventListener::emit(EventType type){
    if(!events.contains(type)) return;

    for(auto& func : events[type]) {
        func(0);
    }
}
