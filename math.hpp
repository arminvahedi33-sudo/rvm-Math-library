#pragma once

#include <cmath>

namespace rvm
{
        // constants
        const float PI = 3.14159265359;


        inline float lerp(float a, float b, float t)
        {
                return (1.0 - t) * a + b * t;
        }

        // simple math functions

        inline float deg2rad(float deg)
        {
                return deg * PI / 180.0;
        }

        inline float rad2deg(float rad)
        {
                return rad * 180 / PI;
        }


        inline float clamp(float x, float min, float max)
        {
                if (x < min)
                        return min;
                else if (x > max)
                        return max;
                else 
                        return x;
        }

        inline float min(float x, float y)
        {
                return (x > y)? y : x;
        }

        inline float max(float x, float y)
        {
                return (x > y)? x : y;
        }

        inline float abs(float x)
        {
                return (x < 0)? -1 * x : x;
        }


        inline float cos(float x)
        {
                return std::cos(x);
        }

        inline float sin(float x)
        {
                return std::sin(x);
        }

        inline float tan(float x)
        {
                return std::tan(x);
        }

        inline float pow(float num, int power = 2)
        {
                return (float)std::pow(num, power);
        }

}
