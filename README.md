# EGR 126 Project — EV Charging Dashboard 

Description: This is a charging dashboard that visualizes results generated from a C++ program for the user's benefit. The C++ program does most of the work, and further visualization is completed by plugging the results into the html file. 

## Setup 
1. Download zip folder and extract. 
2. Open EV-Charging-Student-Program.cpp in VS Code or any IDE.
3. Run the program.
4. After running the C++ program, copy the lines from BEGIN_DASHBOARD through END_DASHBOARD.
5. Open EV_Charging_Dashboard.html in any modern browser (no internet needed).
6. Paste the copied lines and click Visualize Results.
7. Correct any calculation or status inconsistencies in your C++ program and try again.

## Valid Ranges 
| Variable | Range |
|---|---|
|Current battery charge (%)|0–100|
|Desired battery charge (%)|0-100|
|Battery capacity (kWh)|Greater than 0|
|Charging power (kW)|Greater than 0|
|Time before departure (hr)|0 or greater|
|Electricity price ($/kWh)|0 or greater|

## Simplifications
Constant charger power, no energy losses, no battery charging taper.
Dashboard parses printed results; it does NOT compile or execute C++.

## Design Rules
- The dashboard checks submitted values independently but never overwrites them.
- A warning symbol appears beside inconsistent metrics and status.
- The visualization is hidden until valid, complete data is submitted.
