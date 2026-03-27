# 🌌 Aether Reader
**IoT Environmental Analytics & Predictive Thermal Modeling**

Aether Reader is a specialized ESP32-based monitoring station designed to bridge the gap between physical thermodynamics and machine learning. By leveraging the **Inverted Beta Equation**, it translates raw analog resistance into high-precision temperature data, streaming it over Wi-Fi for long-term climate analysis.

---

## 🚀 Project Vision
The "Aether" represents the invisible thermal fluctuations in a room. This project moves beyond simple real-time reading by:
1. **High-Frequency Sampling:** Collecting data every 30 seconds to capture subtle shifts.
2. **Statistical Mechanics:** Utilizing the exponential relationship between heat and electron mobility in semiconductors.
3. **Forecasting:** Preparing a dataset for a Machine Learning model to predict HVAC cycles and environmental anomalies.

---

## 🛠 Hardware Stack
* **MCU:** ESP32 (30-pin Development Board)
* **Sensor:** NTC Thermistor (100k Ω, B-Value: 3950) — *Mouser Radial Leaded Version*
* **Reference:** 100k Ω Fixed Resistor (High-precision 1% tolerance)
* **Topology:** Voltage Divider Circuit on a Breadboard (GPIO 34)

---

## 📊 The "Aether" Mathematics
The core logic relies on a transformation from raw voltage to Kelvin, rooted in the **Beta-Coefficient** model (resembling a partition function in statistical mechanics):

$$\frac{1}{T} = \frac{1}{T_0} + \frac{1}{B} \cdot \ln\left(\frac{R}{R_0}\right)$$

**Variable Definitions:**
* **$T$**: Calculated Temperature (Kelvin)
* **$T_0$**: Nominal Temperature (298.15 K / 25°C)
* **$B$**: 3950 (Material-specific activation energy constant)
* **$R$**: Measured Resistance via Voltage Divider
* **$R_0$**: Nominal Resistance (100,000 Ω)

---

## 📡 Connectivity & Network
* **Protocol:** Wi-Fi (WIFI_STA Mode)
* **Data Pipeline:** Local Serial Monitoring $\rightarrow$ *Planned: Cloud Integration (ThingSpeak)*

---

## 📂 Current Progress
- [x] **Phase 1:** Component Selection (Mouser part for breadboard stability).
- [x] **Phase 2:** Wi-Fi Handshake & Connectivity Logic.
- [x] **Phase 3:** Voltage Divider & Beta-Formula Implementation.
- [ ] **Phase 4:** 72-hour continuous data logging to CSV.
- [ ] **Phase 5:** Anomaly detection ML model training.

---

## 🛠 Setup & Usage
1. **Wiring:** Connect the Thermistor and 100k Resistor as a voltage divider; tap the junction to **GPIO 34**.
2. **Baud Rate:** Ensure the Serial Monitor is set to **115200**.
3. **Network:** Update `ssid` in the source code to match your local access point.
4. **Security Note:** If using Linux on a university network, ignore "Private Key/Keyring" prompts; they are unrelated to the ESP32 hardware communication.

---
*Created as part of the Aether Reader Research Project.*