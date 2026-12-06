#include "amr/fleet_manager.hpp"
#include <iostream>

namespace amr {

void FleetManager::add_robot(Robot robot) {
    robots_.push_back(std::move(robot));
}

void FleetManager::add_task(Task task) {
    tasks_.push_back(std::move(task));
}

std::optional<std::string> FleetManager::assign_next_task() {
    for (auto& task : tasks_) {
        if (task.completed) continue;

        for (auto& robot : robots_) {
            if (robot.status == RobotStatus::Idle && robot.battery >= 20.0) {
                robot.status = RobotStatus::Moving;
                robot.pos = task.dropoff;
                task.completed = true;
                return robot.id + " -> " + task.id;
            }
        }
    }
    return std::nullopt;
}

void FleetManager::print_status() const {
    std::cout << "=== Etat de la flotte (" << robots_.size() << " AMR) ===\n";
    for (const auto& r : robots_) {
        std::cout << " - " << r.id
                  << " | pos=(" << r.pos.x << "," << r.pos.y << ")"
                  << " | batterie=" << r.battery << "%\n";
    }
}

} // namespace amr
