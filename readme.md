# ⚡ Smart Home Appliance & Energy Monitoring System

> **By Anubhav**  
> An Object-Oriented C++17 residential energy consumption & billing engine paired with an interactive 2D floorplan and 3D architectural web simulation.

[![Live Simulation](https://img.shields.io/badge/Live_Simulation-Launch_Demo-EB412C?style=for-the-badge)](https://exquisite-blini-cf011e.netlify.app/)
[![Language](https://img.shields.io/badge/C%2B%2B-17_OOP-9CAF88?style=for-the-badge&logo=cplusplus&logoColor=white)](#%EF%B8%8F-c-oop-architecture)
[![Frontend](https://img.shields.io/badge/Web_Sim-HTML5_%7C_SVG_%7C_3D_CSS-2C3531?style=for-the-badge)](#-simulation--code-walkthrough)

---

## 🌐 Live Interactive Simulation

👉 **[Launch Interactive 2D & 3D Simulation](https://exquisite-blini-cf011e.netlify.app/)**

<p align="center">
  <img src="docs/hero.png" width="620" alt="Hero & Project Overview" />
</p>

---

## 📖 Project Overview

The **Smart Home Appliance & Energy Monitoring System** models household electricity usage across four residential zones—**Living Room**, **Kitchen**, **Utility Room**, and **Bedroom**.

It integrates:
1. **C++17 OOP Backend (`smart_home_energy.cpp`):** Models standard and high-load domestic appliances using encapsulation, parameterized constructors, inheritance, function overriding, and automated file logging (`energy_report.txt`).
2. **Interactive Web Simulation (`index.html`):** Visualizes real-time 230V AC power routing, dynamic tariff calculations (`Rs. 7.50 / kWh`), an isometric 3D architectural cutaway house with interior room flythrough presets, and a scroll-driven 3D Z-axis page flythrough.

---

## 📸 Simulation & Code Walkthrough

### 1. Interactive 4-Room Floorplan & Live Energy Telemetry
Top-down 2D architectural floorplan connected to a central **230V AC Smart Meter Bus**. Toggling appliances or adjusting runtime hours dynamically recalculates total wattage, daily `kWh` consumption, and estimated electricity cost in real time.

<p align="center">
  <img src="docs/floorplan.png" width="620" alt="Interactive 4-Room Floorplan & Live Telemetry" />
</p>

### 2. 3D Architectural House Simulator & Appliance Inspector
Isometric 3D cutaway view of the residence with **3D Interior Room Flythrough** camera presets (`House Overview`, `Living Room`, `Kitchen`, `Utility`, `Bedroom`) and a slide-out **Appliance Inspector** drawer displaying per-device energy telemetry.

<p align="center">
  <img src="docs/3d-house.png" width="620" alt="3D Architectural House Simulator" />
</p>

### 3. C++17 OOP Source Code & Console Output
Clean, modular C++ implementation demonstrating `Appliance` and `HeavyAppliance` class hierarchy, heavy-load surge modeling (`+10%`), and persistent report export.

<p align="center">
  <img src="docs/output.png" width="620" alt="C++17 OOP Source Code & Terminal Output" />
</p>

---

## 🏗️ C++ OOP Architecture

| OOP Concept | Implementation in `smart_home_energy.cpp` |
| :--- | :--- |
| **Encapsulation** | `Appliance` encapsulates `name`, `room`, `watts`, and `hours` under `protected` access control. |
| **Constructors** | Parameterized constructors initialize appliance attributes cleanly upon instantiation. |
| **Inheritance** | `HeavyAppliance` publicly inherits core properties and behaviors from the `Appliance` base class. |
| **Function Overriding** | `HeavyAppliance` overrides `calculateUnits()` (applying a `1.10x` heavy-load surge factor) and `display()`. |
| **File Handling** | Uses `std::ofstream` to generate and save a formatted daily audit log (`energy_report.txt`). |

### Sample Energy & Billing Breakdown (`Rs. 7.50 / kWh`)

| Appliance | Room | Power (W) | Daily Runtime | Load Type | Daily Energy | Daily Cost |
| :--- | :--- | :---: | :---: | :--- | :---: | :---: |
| **Split AC** | Living Room | 1800 W | 8.0 hrs | Heavy (`+10%`) | `15.84 kWh` | `Rs. 118.80` |
| **Smart Fridge** | Kitchen | 250 W | 24.0 hrs | Standard | `6.00 kWh` | `Rs. 45.00` |
| **Washing Machine** | Utility Room | 1200 W | 1.5 hrs | Heavy (`+10%`) | `1.98 kWh` | `Rs. 14.85` |
| **Smart Lamp** | Bedroom | 40 W | 6.0 hrs | Standard | `0.24 kWh` | `Rs. 1.80` |
| **Total** | **4 Rooms** | — | — | — | **`24.06 kWh`** | **`Rs. 180.45`** |

---

## 📂 Repository Structure

```text
├── index.html               # Standalone interactive 2D/3D web simulation & 3D page flythrough
├── smart_home_energy.cpp    # C++17 OOP energy monitoring & billing source code
├── energy_report.txt        # Auto-generated daily consumption & billing audit file
├── docs/
│   ├── hero.png             # Project overview & hero banner
│   ├── floorplan.png        # 2D 4-room floorplan & 230V smart meter telemetry
│   ├── 3d-house.png         # 3D architectural house view & appliance inspector
│   └── cpp-code.png         # C++ source code & console execution output
└── README.md                # Project documentation