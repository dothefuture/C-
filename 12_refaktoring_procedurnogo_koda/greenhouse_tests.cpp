#include "greenhouse.hpp"
#include <iostream>

int check(bool condition, int caseId)
{
    if (condition) return 0;
    std::cerr << "Failed case " << caseId << '\n';
    return 1;
}

int main()
{
    int failures{};
    failures += check(isValidMoisture(0), 1);
    failures += check(isValidMoisture(100), 2);
    failures += check(!isValidMoisture(-1), 3);
    failures += check(!isValidMoisture(101), 4);
    failures += check(isKnownAction(0), 5);
    failures += check(isKnownAction(4), 6);
    failures += check(!isKnownAction(5), 7);
    failures += check(validateAction(Action::OpenValve, ValveState::Closed, 59) == ActionError::None, 8);
    failures += check(validateAction(Action::OpenValve, ValveState::Closed, 60) == ActionError::MoistureTooHighForOpen, 9);
    failures += check(validateAction(Action::OpenValve, ValveState::Open, 70) == ActionError::ValveAlreadyOpen, 10);
    failures += check(validateAction(Action::PulseWater, ValveState::Closed, 84) == ActionError::None, 11);
    failures += check(validateAction(Action::PulseWater, ValveState::Closed, 85) == ActionError::MoistureTooHighForPulse, 12);
    failures += check(validateAction(Action::PulseWater, ValveState::Open, 90) == ActionError::ValveAlreadyOpen, 13);
    failures += check(nextValveState(Action::OpenValve, ValveState::Closed) == ValveState::Open, 14);
    failures += check(nextValveState(Action::CloseValve, ValveState::Open) == ValveState::Closed, 15);
    failures += check(nextMoisture(Action::PulseWater, 40) == 60, 16);
    failures += check(nextMoisture(Action::PulseWater, 84) == 100, 17);
    failures += check(nextWaterUsed(Action::PulseWater, 0) == 5, 18);
    failures += check(nextWaterUsed(Action::OpenValve, 10) == 10, 19);
    return failures == 0 ? 0 : 1;
}
