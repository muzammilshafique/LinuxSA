#include "CWeather.h"

int16_t CWeather::ForcedWeatherType = -1;
int16_t CWeather::OldWeatherType = 0;
int16_t CWeather::NewWeatherType = 0;
float CWeather::InterpolationValue = 0.0f;
float CWeather::InTunnelness = 0.0f;
float CWeather::WaterDepth = 0.0f;

void CWeather::ForceWeather(short weatherType) {
    ForcedWeatherType = weatherType;
}

void CWeather::ForceWeatherNow(short weatherType) {
    ForcedWeatherType = weatherType;
    OldWeatherType = weatherType;
    NewWeatherType = weatherType;
}

void CWeather::ReleaseWeather() {
    ForcedWeatherType = -1;
}

void CWeather::AddHeatHaze() {
    // Stub
}

