# EV Charging Dashboard 

## How to Operate the program 
1. Open EV-Charging-Student-Program.cpp in VS Code or any IDE.
2. Run the program.
3. After running the C++ program, copy the lines from BEGIN_DASHBOARD through END_DASHBOARD.
4. Open EV_Charging_Dashboard.html in any modern browser (no internet needed).
5. Paste the copied lines and click Visualize Results.
6. Correct any calculation or status inconsistencies in your C++ program and try again.

## Valid Ranges 
| Variable | Range |
|---|---|
|Current battery charge (%)|0–100|
|Desired battery charge (%)|0–100|

## Simplifications
Constant charger power, no energy losses, no battery charging taper.
Dashboard parses printed results; it does NOT compile or execute C++.

## Design Rules
- The dashboard checks submitted values independently but never overwrites them.
- A warning symbol appears beside inconsistent metrics and status.
- The visualization is hidden until valid, complete data is submitted.
