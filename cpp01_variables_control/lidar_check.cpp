// CPP-01 exercise: lidar obstacle check
// Uses: const, std::vector + reserve, range-based for, if/else, switch

#include <iostream>
#include <vector>

int main()
{
    const double kSafeDistance = 0.5;
    std::vector<double> distances;
    const int kReserveCount = 6;
    distances.reserve(kReserveCount);

    distances.emplace_back(2.1);
    distances.emplace_back(1.4);
    distances.emplace_back(0.8);
    distances.emplace_back(0.35);
    distances.emplace_back(1.9);
    distances.emplace_back(3.0);

    double closest = distances.front();

    for (const auto &d : distances)
    {
        if (d < closest)
        {
            closest = d;
        }
    }
    std::cout << "Closest obstacle: " << closest << " m" << '\n';
    if (closest < kSafeDistance)
    {
        std::cout << "STOP" << '\n';
    }
    else
    {
        std::cout << "CLEAR" << '\n';
    }
    int mode{2};

    switch (mode)
    {
    case 1:
        std::cout << "Mode: MANUAL" << '\n';
        break;
    case 2:
        std::cout << "Mode: AUTO" << '\n';
        break;
    default:
        std::cout << "Mode: UNKNOWN" << '\n';
        break;
    }
}