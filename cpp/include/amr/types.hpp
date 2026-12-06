#pragma once

#include <string>

namespace amr {

struct Position {
    int x = 0;
    int y = 0;
};

enum class RobotStatus {
    Idle,
    Moving,
    Charging,
    Error
};

struct Robot {
    std::string id;
    Position pos{};
    double battery = 100.0;
    RobotStatus status = RobotStatus::Idle;
};

struct Task {
    std::string id;
    Position pickup{};
    Position dropoff{};
    bool completed = false;
};

} // namespace amr
