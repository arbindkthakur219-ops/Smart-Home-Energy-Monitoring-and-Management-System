# Smart Home Energy Monitoring and Management System

A modular, menu-driven console application developed in C to simulate household electricity consumption, manage appliances, calculate electricity costs, and generate energy usage reports.

**Course:** C Programming (`U25RCSG01`)  
**Assignment:** Assignment 2 – C Programming Mini Project  
**Project Number:** 16  
**Project Type:** Menu-Driven C Application

---

## Project Overview

The Smart Home Energy Monitoring and Management System is designed to help users understand and manage household electricity consumption.

The application allows users to register household appliances, record their energy usage, calculate electricity costs, identify high energy consumption, and generate energy reports through a simple menu-driven interface.

It demonstrates the practical application of C programming concepts in a household energy management system.

## Problem Statement

Managing household electricity consumption without proper monitoring can make it difficult to understand how much energy appliances consume and how much electricity costs.

This project provides a simple C-based solution to manage appliance details, record electricity consumption, calculate energy costs, and generate reports.

## Objectives

- Maintain appliance information.
- Record electricity consumption based on appliance power and usage hours.
- Calculate total energy consumption in kilowatt-hours (kWh).
- Calculate electricity costs using a fixed energy tariff.
- Identify high energy consumption through alerts.
- Generate and save energy usage reports.

## Features

- **Appliance Management:** Add, display, and search for household appliances using their IDs.
- **Consumption Recording:** Record appliance ID, power rating, and usage hours.
- **Energy Calculation:** Calculate electricity consumption in kWh.
- **Energy Cost Analysis:** Calculate electricity costs using a fixed tariff of Rs. 8 per unit.
- **High Usage Alert:** Display an alert when total recorded energy consumption exceeds 10 kWh.
- **Consumption Display:** View recorded consumption details, including simulated current.
- **Energy Report Generation:** Generate reports containing appliance count, total energy, total cost, and high usage alerts.
- **File Storage:** Save appliance records, consumption readings, and energy reports in text files.

## Working Principle

The application calculates electricity consumption using the following formulas.

**1. Energy Consumption**

Energy (kWh) = Power (W) × Usage Time (Hours) / 1000

**2. Electricity Cost**

Electricity Cost = Total Energy (kWh) × Energy Rate

**Example:**

For a fan with a power rating of 75 W operating for 4 hours:

- Energy = (75 × 4) / 1000
- Energy = 0.30 kWh
- Electricity Rate = Rs. 8 per unit
- Total Cost = 0.30 × 8 = Rs. 2.40

## Main Menu Options

The application provides seven main menu options:

1. Appliance Management
2. Record Consumption
3. Display Consumption
4. Energy Cost Analysis
5. Generate Energy Report
6. Show Total Energy
7. Exit

## Algorithm

1. Start the program.
2. Display the main menu.
3. Read the user's choice.
4. Perform the selected operation:
   - **Choice 1 – Appliance Management:** Add, display, search, and manage appliance information.
   - **Choice 2 – Record Consumption:** Enter appliance ID, power rating, and usage hours. Calculate energy consumption and save the reading.
   - **Choice 3 – Display Consumption:** Display recorded consumption details.
   - **Choice 4 – Energy Cost Analysis:** Calculate total energy cost and check the high usage threshold.
   - **Choice 5 – Generate Energy Report:** Calculate and save the energy report.
   - **Choice 6 – Show Total Energy:** Display total recorded energy consumption.
   - **Choice 7 – Exit:** Terminate the program.
5. Repeat the menu until the user selects Exit.
6. Stop.

## C Programming Concepts Used

| C Concept | Implementation |
|---|---|
| **Arrays** | Store multiple appliance details and consumption readings. |
| **Functions** | Separate operations into functions such as `addAppliance()`, `recordConsumption()`, `calculateEnergyCost()`, and `generateReport()`. |
| **Pointers** | Pass appliance, consumption, and report data to functions using pointers. |
| **Structures** | Use `Appliance`, `SensorReading`, and `EnergyReport` to organize related data. |
| **Union** | Use `SensorData` to store alternative sensor values such as temperature or current. |
| **File Pointers** | Use `FILE *`, `fopen()`, `fprintf()`, and `fclose()` to save records and reports. |
| **Storage Classes** | Use `static`, `register`, `auto`, and `extern` in different parts of the program. |

## Project Modules

| File Name | Responsibility |
|---|---|
| `main.c` | Main menu and integration of all modules. |
| `project.h` | Header file containing structures, union, constants, and function declarations. |
| `appliance_module.c` | Appliance registration, display, search, and management. |
| `consumption_module.c` | Consumption recording, energy calculation, and consumption display. |
| `analytics_module.c` | Energy cost calculation and high usage alerts. |
| `report_module.c` | Saving appliance records, consumption records, and generating energy reports. |

## Team Contributions

| Team Member | Files | Contribution |
|---|---|---|
| **Arbind** | `analytics_module.c`, `report_module.c`, `main.c`, `project.h` | Energy cost analysis, report generation, project integration, and header file management. |
| **Rishal** | `consumption_module.c` | Consumption recording, energy calculation, and consumption display. |
| **Maheshwar** | `appliance_module.c` | Appliance registration, display, search, and management. |

## Project Structure

```text
Smart-Home-Energy-Monitoring/
│
├── main.c
├── project.h
├── appliance_module.c
├── consumption_module.c
├── analytics_module.c
├── report_module.c
├── README.md
│
└── screenshots/
    ├── main_menu.png
    ├── appliance_management.png
    ├── record_consumption.png
    ├── display_consumption.png
    ├── energy_cost_analysis.png
    └── energy_report.png
```

## How to Compile and Run

### Using Dev-C++ 5.11

1. Open Dev-C++.
2. Open the project containing all six source and header files.
3. Make sure all `.c` files are included in the project.
4. Select **Execute → Rebuild All**.
5. Check that there are no compilation errors.
6. Select **Execute → Run** to start the application.

### Using GCC

Compile all source files together:

```bash
gcc main.c appliance_module.c consumption_module.c analytics_module.c report_module.c -o energy_monitor
```

Run the application:

**Windows:**

```bash
energy_monitor.exe
```

**Linux / macOS:**

```bash
./energy_monitor
```

## Output Screenshots

The following screenshots demonstrate the working application.

| Screenshot | Description |
|---|---|
| `main_menu.png` | Displays all available menu options. |
| `appliance_management.png` | Demonstrates appliance management. |
| `record_consumption.png` | Shows how energy consumption is recorded. |
| `display_consumption.png` | Displays recorded consumption details. |
| `energy_cost_analysis.png` | Shows electricity cost calculation and usage alert. |
| `energy_report.png` | Displays the generated energy report. |

All screenshots are available in the [screenshots folder](screenshots/).

## Limitations

- The application uses simulated consumption data rather than real-time hardware sensors.
- Previously saved records are not automatically loaded into the program when it restarts.
- The electricity tariff is fixed at Rs. 8 per unit.
- The high usage alert threshold is fixed at 10 kWh.
- Energy-saving recommendations are not currently implemented.

## Future Enhancements

- Add automatic loading of previously saved records.
- Integrate real-time electricity monitoring hardware.
- Allow users to configure electricity tariffs.
- Add graphical reports and consumption charts.
- Provide energy-saving recommendations.

## Conclusion

The Smart Home Energy Monitoring and Management System demonstrates how C programming concepts can be applied to a practical household electricity management problem.

The project combines modular programming, structures, unions, pointers, arrays, functions, and file handling to manage appliances, record consumption, calculate electricity costs, and generate energy reports.

It provides a foundation for developing more advanced smart energy monitoring applications in the future.

---

## GitHub Repository

**Project Repository:** [Smart Home Energy Monitoring and Management System](https://github.com/arbindkthakur219-ops/Smart-Home-Energy-Monitoring-and-Management-System)

## Team GitHub Profiles

- **Arbind:** [github.com/arbindkthakur219-ops](https://github.com/arbindkthakur219-ops)
- **Maheshwar:** [github.com/mrahul1811](https://github.com/mrahul1811)
- **Rishal:** [github.com/rishalyadav](https://github.com/rishalyadav)
