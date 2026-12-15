// PROJECT #1: EV Charging Station

#include <iostream>
#include <iomanip>

int main()
{
    
    double currentSOC; //Current battery charge (%)
    double targetSOC; //Desired battery charge (%)
    double batteryCapacity; //Battery capacity (kWh)
    double chargerPower; //Charging power (kW)
    double hoursAvailable; //Time before departure (hr)
    double pricePerKWh; //Electricity price ($/kWh)
    double energyRequired; //Energy needed (kW)
    double chargingTime; // how long charging will take (hr)
    double chargingCost; // Estimated charging cost ($)
    std::string status; //Charging status 

    //Inputs
    std::cout << "Enter Current battery charge (%): ";
    std::cin >> currentSOC; 
    std::cout << "Enter Desired battery charge (%): ";
    std::cin >> targetSOC; 
    std::cout << "Enter Battery capacity (kWh): ";
    std::cin >> batteryCapacity; 
    std::cout << "Enter Charging power (kW): ";
    std::cin >> chargerPower; 
    std::cout << "Enter Time before departure (hr): ";
    std::cin >> hoursAvailable; 
    std::cout << "Enter Electricity price ($/kWh): ";
    std::cin >> pricePerKWh; 

    //Conditional Statements

    //Valid Current Battery Range  
    if (currentSOC > 100 || currentSOC < 0) {
        std::cout << "Error: Invalid Input";
        return 1;
    }
    //Valid Target Battery Range  
    if (targetSOC > 100 || targetSOC < 0) {
        std::cout << "Error: Invalid Input";
        return 1;
    }
    //Valid Battery Capacity 
    if (batteryCapacity <= 0) {
        std::cout << "Error: Invalid Input";
        return 1;
    }
    //Valid Battery Capacity 
    if (chargerPower <= 0) {
        std::cout << "Error: Invalid Input";
        return 1;
    }
    //Valid Time before Departure
    if (hoursAvailable < 0) {
        std::cout << "Error: Invalid Input";
        return 1;
    }
    //Valid Electricity Price 
    if (pricePerKWh < 0) {
        std::cout << "Error: Invalid Input";
        return 1;
    }


    //Energy required Condition + Calculation 
    if (currentSOC >= targetSOC) {
        energyRequired = 0;
    }
    else if (targetSOC>currentSOC) {
        energyRequired = batteryCapacity * (targetSOC-currentSOC) /100 ;
    }

    //Charging time Calculation 
    chargingTime = energyRequired/chargerPower; 

    //Calculate Estimated charging cost 
    chargingCost = energyRequired * pricePerKWh; 


    //Status Conditions
    if (energyRequired == 0) {
        status = "ALREADY_CHARGED"; 
    }
    else if (chargingTime<=hoursAvailable) {
        status = "READY_BY_DEPARTURE";
    }
    else {
        status = "NOT_READY_BY_DEPARTURE";
    }

    // Dashboard Output 
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "\nBEGIN_DASHBOARD\n";
    std::cout << "CURRENT_SOC=" << currentSOC << '\n';
    std::cout << "TARGET_SOC=" << targetSOC << '\n';
    std::cout << "BATTERY_CAPACITY=" << batteryCapacity << '\n';
    std::cout << "CHARGER_POWER=" << chargerPower << '\n';
    std::cout << "HOURS_AVAILABLE=" << hoursAvailable << '\n';
    std::cout << "PRICE_PER_KWH=" << pricePerKWh << '\n';
    std::cout << "ENERGY_REQUIRED=" << energyRequired << '\n';
    std::cout << "CHARGING_TIME=" << chargingTime << '\n';
    std::cout << "CHARGING_COST=" << chargingCost << '\n';
    std::cout << "STATUS=" << status << '\n';
    std::cout << "END_DASHBOARD\n";
    return 0;
}
