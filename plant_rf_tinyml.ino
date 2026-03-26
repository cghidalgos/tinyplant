// ============================================================
// plant_rf_tinyml.ino
// Random Forest directo en Arduino usando micromlgen
// ============================================================
// No requiere librerías externas.
// Archivos necesarios en la misma carpeta:
//   - rf_clasificacion.h
//   - rf_regresion.h
// ============================================================

#include "rf_clasificacion.h"
// Nota: rf_regresion.h define otra función predict().
// Para usar ambos modelos, renombra la función en uno de los .h
// Por ejemplo: predict_clf() y predict_reg()

// Nombres de las clases
// 0 = Healthy, 1 = High Stress, 2 = Moderate Stress
const char* class_labels[] = {"Healthy", "High Stress", "Moderate Stress"};

// Features: Soil_Moisture, Ambient_Temperature, Soil_Temperature,
//           Humidity, Light_Intensity, Soil_pH, Nitrogen_Level,
//           Phosphorus_Level, Potassium_Level, Chlorophyll_Content,
//           Electrochemical_Signal

void setup() {
  Serial.begin(115200);
  while (!Serial);
  Serial.println("=== TinyML Random Forest - Salud de Plantas ===");
  Serial.println();
}

void loop() {
  // --- Muestra 1: Planta Saludable ---
  float X_healthy[] = {30.98, 24.64, 21.71, 62.75, 705.83, 6.85, 48.23, 46.60, 33.55, 35.64, 1.81};
  int result_1 = predict(X_healthy);
  Serial.print("Muestra Healthy -> Prediccion: ");
  Serial.println(class_labels[result_1]);
  delay(2000);

  // --- Muestra 2: Estrés Moderado ---
  float X_moderate[] = {26.96, 24.39, 19.37, 40.19, 794.77, 5.72, 26.62, 33.92, 19.81, 35.47, 1.74};
  int result_2 = predict(X_moderate);
  Serial.print("Muestra Moderate Stress -> Prediccion: ");
  Serial.println(class_labels[result_2]);
  delay(2000);

  // --- Muestra 3: Alto Estrés ---
  float X_stress[] = {11.42, 20.78, 22.23, 51.04, 997.72, 5.87, 24.68, 12.77, 25.40, 35.60, 0.58};
  int result_3 = predict(X_stress);
  Serial.print("Muestra High Stress -> Prediccion: ");
  Serial.println(class_labels[result_3]);
  delay(2000);

  Serial.println("---");
  delay(3000);
}
