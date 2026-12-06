#pragma once

#include "amr/types.hpp"
#include <optional>
#include <string>
#include <vector>

namespace amr {

class FleetManager {
public:
    void add_robot(Robot robot);
    void add_task(Task task);
    std::optional<std::string> assign_next_task();
    void print_status() const;

private:
    std::vector<Robot> robots_;
    std::vector<Task> tasks_;
};

} // namespace amr
