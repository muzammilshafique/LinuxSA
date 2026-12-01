#ifndef GAME_CAMERA_WEATHER_H
#define GAME_CAMERA_WEATHER_H

#include <cstdint>

class CWeather {
public:
    static int16_t ForcedWeatherType;
    static int16_t OldWeatherType;
    static int16_t NewWeatherType;
    static float InterpolationValue;
    static float InTunnelness;
    static float WaterDepth;

    static void ForceWeather(short weatherType);
    static void ForceWeatherNow(short weatherType);
    static void ReleaseWeather();
    static void AddHeatHaze();
};

#endif // GAME_CAMERA_WEATHER_H

