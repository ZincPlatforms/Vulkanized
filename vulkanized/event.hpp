#pragma once

#include <functional>
#include <unordered_map>
#include <vector>

enum class EventType {
    Initialize,
    Frame,
    Exit
};

class EventListener {
public:
    void on(EventType type, std::function<void(float)> callback);
    void off(EventType type);
    void emit(EventType type);
private:
    std::unordered_map<EventType, std::vector<std::function<void(float)>>> events;
};