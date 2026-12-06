#include "amr/fleet_manager.hpp"
#include <iostream>

int main() {
    amr::FleetManager fleet;

    fleet.add_robot({"AMR-01", {0, 0}, 95.0});
    fleet.add_robot({"AMR-02", {2, 1}, 15.0});

    fleet.add_task({"TASK-101", {1, 2}, {5, 4}});

    fleet.print_status();

    if (auto assignment = fleet.assign_next_task()) {
        std::cout << "Mission assignee : " << *assignment << "\n";
    } else {
        std::cout << "Aucun robot disponible.\n";
    }

    fleet.print_status();
    return 0;
}
