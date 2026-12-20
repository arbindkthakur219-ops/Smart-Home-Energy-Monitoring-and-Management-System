# SMART HOME ENERGY MONITORING AND MANAGEMENT SYSTEM

**Course:** C Programming (U25RCSG01)  
**Assignment:** Assignment 2 – C Programming Mini Project  
**Project Number:** 16  
**Project Type:** Menu-Driven C Application

## 1. Project Introduction

The Smart Home Energy Monitoring and Management System is a menu-driven C application designed to help households monitor and understand their electricity consumption.

The system allows users to register household appliances, record their daily usage, calculate estimated energy consumption and electricity costs, identify high-energy-consuming appliances, and generate energy-saving reports.

The application uses a record-based approach to simulate household electricity monitoring. It demonstrates how programming concepts can be applied to solve a practical problem in everyday life.

## 2. Problem Statement

Many households are unaware of how much electricity individual appliances consume. People generally receive their electricity bills without having a clear understanding of which appliances contribute most to their total energy consumption.

Excessive use of high-power appliances can increase electricity expenses. Without proper records and analysis, it becomes difficult for households to identify unnecessary electricity usage and make informed decisions about energy conservation.

Therefore, a simple and efficient system is required to record appliance usage, estimate electricity consumption and cost, identify unusually high consumption, and provide useful energy-saving information.

## 3. Proposed Solution

The proposed system provides a simple computer-based solution using the C programming language.

Users can enter appliance information, including appliance name and rated power, and record the number of hours each appliance is used.

The application processes these records to:

- Calculate electricity consumption in kilowatt-hours (kWh).
- Estimate electricity costs using a configurable tariff.
- Identify appliances with unusually high energy consumption.
- Display consumption summaries.
- Generate and save energy reports.

The system stores information in files so that records and reports can be maintained for future reference.

## 4. Project Objectives

1. To maintain records of household electrical appliances.
2. To record daily appliance usage hours.
3. To calculate estimated electricity consumption.
4. To estimate electricity costs using an electricity tariff.
5. To identify high-energy-consuming appliances.
6. To generate energy consumption and cost reports.
7. To encourage awareness of electricity usage and energy conservation.
8. To demonstrate important C programming concepts through a practical application.

## 5. Key Features

### 5.1 Appliance Management
- Add new household appliances.
- Store appliance names and power ratings.
- Display registered appliances.
- Search for appliance information.

### 5.2 Consumption Recording
- Record daily appliance usage hours.
- Calculate energy consumption for each appliance.
- Maintain multiple consumption records.
- Display recorded energy readings.

### 5.3 Energy Cost Analysis
- Calculate total electricity consumption.
- Estimate electricity expenses using the configured tariff.
- Display total estimated electricity cost.

### 5.4 High-Usage Detection and Alerts
- Set a configurable high-consumption threshold.
- Identify readings that exceed the threshold.
- Display the appliance name and consumption reading.
- Help users identify appliances that need attention.

### 5.5 Energy-Saving Suggestions
- Identify appliances with high recorded consumption.
- Suggest reducing unnecessary operating hours.
- Encourage switching off appliances when not required.
- Promote responsible electricity usage.

### 5.6 Report Generation
- Generate a summary of registered appliances.
- Display total energy consumption.
- Show estimated electricity costs.
- Include high-consumption alert information.
- Export reports into a text file.

## 6. System Working Principle

The system follows a menu-driven approach.

1. The program starts and loads previously saved records.
2. The main menu is displayed.
3. The user selects an operation.
4. The selected module performs the requested task.
5. The system processes the entered information.
6. The result is displayed and relevant records are saved.
7. The program returns to the main menu.
8. The process continues until the user selects Exit.

## 7. Energy Calculation

**Formula for Energy Consumption:**

Energy (kWh) = Power (W) × Usage Time (Hours) ÷ 1000

**Formula for Estimated Electricity Cost:**

Estimated Cost = Total Energy (kWh) × Electricity Tariff (Rs./kWh)

**Example:**

An electric heater has a rated power of 1500 W and is used for 3 hours.

Energy = (1500 × 3) ÷ 1000

Energy = 4.5 kWh

At an illustrative tariff of Rs. 6.50 per kWh:

Estimated Cost = 4.5 × 6.50

Estimated Cost = Rs. 29.25

*Note: This is an illustrative calculation, not an actual electricity bill.*

## 8. Unique Features

1. **Configurable High-Usage Threshold:** Users can set a threshold to identify unusually high energy readings.
2. **Appliance-Based Alerts:** The system can identify the appliance, usage day and estimated energy consumption associated with a high reading.
3. **Optional Sensor Information:** A union can store alternative sensor readings, such as temperature or current.
4. **Energy-Saving Suggestions:** The system provides simple recommendations based on recorded consumption.
5. **Report Export:** Users can save energy consumption and cost summaries in a text file.

## 9. C Programming Concepts Used

| C Concept | Implementation |
|---|---|
| Arrays | Store appliance details and daily energy readings. |
| Functions | Divide the application into separate operations. |
| Pointers | Pass appliance and sensor data to processing functions. |
| Structures | Define Appliance, SensorReading and EnergyReport. |
| Union | Store alternative temperature or current readings. |
| File Handling | Store appliance details, readings and reports using FILE pointers. |
| static | Maintain the total reading count. |
| register | Support frequently used reading iteration. |
| auto | Store temporary calculations. |
| extern | Share application-wide electricity tariff settings. |

### Mandatory Functions

- `addAppliance()`
- `recordConsumption()`
- `calculateEnergyCost()`
- `generateReport()`

## 10. Proposed Project Modules

**Module 1 – Appliance Management**
- Add appliance information.
- Display appliance records.
- Search appliance details.

**Module 2 – Consumption Recording**
- Record daily usage.
- Calculate energy consumption.
- Maintain consumption readings.

**Module 3 – Cost Analysis and Alerts**
- Calculate electricity costs.
- Identify high-consumption readings.
- Display energy usage alerts.

**Module 4 – Dashboard and Reports**
- Display overall consumption summaries.
- Generate energy reports.
- Save reports to files.

All four modules will be integrated into one working application through a common main menu.

## 11. Expected Output

The application is expected to display:

- Registered appliance information.
- Daily electricity consumption readings.
- Total energy consumption in kWh.
- Estimated electricity costs.
- High-usage alerts.
- Generated energy reports.

**Illustrative sample readings:**

| Appliance | Power | Usage | Energy |
|---|---:|---:|---:|
| Fan | 75 W | 8 hours | 0.600 kWh |
| Heater | 1500 W | 3 hours | 4.500 kWh |

If the illustrative alert threshold is 3.00 kWh, the heater reading would trigger a high-usage alert.

These are example values for explaining the system, not verified program output.

## 12. Software and Tools Required

- Programming Language: C
- IDE: Dev-C++
- Version Control: Git and GitHub
- Compiler: GCC or compatible C compiler
- Documentation: README.md and PowerPoint
- Operating System: Windows

## 13. Project Limitations

- The current application simulates energy monitoring using manually entered usage information.
- It does not directly communicate with a real smart electricity meter.
- Energy costs are estimates based on the configured tariff.
- The accuracy of results depends on the information entered by the user.
- Real-time monitoring is not included in the current version.

## 14. Future Scope

- Integration with real electricity sensors.
- Live energy monitoring using IoT devices.
- Monthly and yearly electricity consumption analysis.
- Graphical visualization of energy usage.
- More detailed electricity tariff calculations.
- Automated notifications for unusual consumption.

## 15. Conclusion

The Smart Home Energy Monitoring and Management System provides a practical way to understand household electricity consumption through a C-based application.

It helps users record appliance usage, estimate electricity costs, identify high-consumption readings and generate useful reports.

The project also demonstrates the practical implementation of important C programming concepts, including functions, arrays, pointers, structures, unions, file handling and storage classes.

Overall, the system aims to improve energy awareness and encourage more responsible electricity usage.
