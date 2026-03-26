<<<<<<< HEAD
# Proyecto de monitoreo de salud de plantas (TinyML + RF)

Este proyecto integra análisis de datos, modelado de aprendizaje automático y despliegue TinyML en hardware embebido para evaluar el estado de salud de plantas a partir de sensores ambientales y de suelo.

## 📁 Estructura principal

- `plant_health_data.csv`
  - Dataset crudo de telemetría de plantas.
  - Columnas: `Timestamp`, `Plant_ID`, `Soil_Moisture`, `Ambient_Temperature`, `Soil_Temperature`, `Humidity`, `Light_Intensity`, `Soil_pH`, `Nitrogen_Level`, `Phosphorus_Level`, `Potassium_Level`, `Chlorophyll_Content`, `Electrochemical_Signal`, `Plant_Health_Status`.

- `analisis_planta.ipynb`
  - Análisis exploratorio de datos (EDA).
  - Preprocesamiento y visualización.
  - Entrenamiento de modelos de clasificación/regresión.

- `tinyml_micromlgen.ipynb`
  - Conversión de modelos a formato TinyML (`.tflite`).
  - Generación de código C++ para Microcontroller (micromlgen).

- `tinyml_planta.ipynb`
  - Flujo completo TinyML: desde datos hasta inferencia en microcontrolador.
  - Validación y prueba del modelo compacto.

- `plant_rf_tinyml.ino`
  - Sketch Arduino con modelo Random Forest embebido.
  - Lectura de sensores y clasificación de estado de planta.

- `rf_clasificacion.h`
  - Modelo Random Forest de clasificación en C/C++.

- `rf_regresion.h`
  - Modelo Random Forest de regresión en C/C++.

- `venv/`
  - Entorno virtual Python (no subir a producción; recrear localmente con dependencias).

## 🎯 Objetivo

Predecir y clasificar la salud de una planta (por ejemplo, Healthy / Moderate Stress / High Stress) usando datos de sensores, aplicar modelos de machine learning y desplegarlos en un microcontrolador con TinyML.

## 🔧 Requisitos

- Python 3.10+ (o similar)
- Jupyter Notebook
- Pandas
- NumPy
- Scikit-learn
- Matplotlib / Seaborn
- TensorFlow (y TensorFlow Lite para modelos TinyML)
- Micromlgen (opcional para generación de header .h) 
- Arduino IDE o PlatformIO (para `plant_rf_tinyml.ino`)

## 🚀 Arranque rápido

1. Clona el repositorio:

```bash
git clone <repo-url>
cd planta
```

2. Crea entorno e instala dependencias:

```bash
python3 -m venv venv
source venv/bin/activate
pip install -r requirements.txt  # si existe
pip install pandas numpy scikit-learn matplotlib seaborn tensorflow micromlgen
```

3. Revisa el dataset y análisis:

```bash
jupyter notebook analisis_planta.ipynb
```

4. Entrena y exporta modelo TinyML:

```bash
jupyter notebook tinyml_micromlgen.ipynb
jupyter notebook tinyml_planta.ipynb
```

5. Despliega en Arduino (conecta tu placa y compila):

- Abre `plant_rf_tinyml.ino` en Arduino IDE.
- Asegúrate de que el sketch incluya `rf_clasificacion.h` o `rf_regresion.h` según corresponda.
- Ajusta pines/sensores al hardware real.
- Carga y prueba.

## 🧪 Pruebas recomendadas

- Validar el modelo en el notebook con conjuntos de prueba separados (train/test).
- Medir métricas: precisión, recall, F1, RMSE (regresión), MAE.
- Comparar clasificación vs regresión para el estado de salud.

## 💡 Mejores prácticas

- Versiona datos (`data/` con CSV, no editar directo).
- Implementa `requirements.txt` (o `environment.yml`) para reproducibilidad.
- Mantén un `models/` con `*.tflite` y `*.h` generados.
- Documenta en comentarios los valores de sensor y límites usados.

## 🛠️ Posibles extensiones

- Integración con MQTT / ESP32 para telemetría cloud.
- Dashboard web con resultados en tiempo real.
- Pipeline MLOps con evaluación continua.
- Mejora de features (± sensores, transformaciones polynomial).

---

## 📝 Notas
- El README se puede complementar con ejemplos concretos de comandos, resultados de entrenamiento y cómo cambiar entre `rf_clasificacion.h`/`rf_regresion.h`.
- Si quieres, genero `requirements.txt` o `README` en formato bilingüe.

