#pragma once

#include <cmath>

namespace rvm
{
        struct Vec2
        {
                float x; 
                float y;

                Vec2(float x,float y)
                {
                        this->x = x;
                        this->y = y;
                }

                Vec2 operator+(Vec2 vec_2)
                {
                        Vec2 nvec(x + vec_2.x, y + vec_2.y);
                        return nvec;
                }

                
                Vec2 operator+(float scale)
                {
                        Vec2 nvec(x + scale, y + scale);
                        return nvec;
                }
           
                Vec2 operator-(Vec2 vec_2)
                {
                        Vec2 nvec(x - vec_2.x, y - vec_2.y);
                        return nvec;
                }

                Vec2 operator-(float scale)
                {
                        Vec2 nvec(x - scale, y - scale);
                        return nvec;
                }

                Vec2 operator/(float scale)
                {
                        Vec2 nvec(x / scale, y / scale);
                        return nvec;
                }
                Vec2 operator*(float scale)
                {
                        Vec2 nvec(x * scale, y * scale);
                        return nvec;
                }





        };

        struct Vec3
        {
               float x;
               float y;
                float z;

                Vec3(float x, float y, float z)
                {
                        this->x = x;
                        this->y = y;
                        this->z = z;
                }

                Vec3 operator+(Vec3  vec_2)
                {
                        Vec3 nvec(x + vec_2.x, y + vec_2.y, z + vec_2.z);
                        return nvec;
                }

                Vec3 operator+(float scale)
                {
                        Vec3 nvec(x + scale, y + scale, z + scale);
                        return nvec;
                }

                Vec3 operator-(Vec3  vec_2)
                {
                        Vec3 nvec(x - vec_2.x, y - vec_2.y, z - vec_2.z);
                        return nvec;
                }

                Vec3 operator-(float scale)
                {
                        Vec3 nvec(x - scale, y - scale, z - scale);
                        return nvec;
                }

                Vec3 operator/(float scale)
                {
                        Vec3 nvec(x / scale, y / scale, z / scale);
                        return nvec;
                }

                Vec3 operator*(float scale)
                {
                        Vec3 nvec(x * scale, y * scale, z * scale);
                        return nvec;
                }




        };

        struct Vec4
        {
                float x;
                float y;
                float z;
                float w;

                Vec4(float x, float y, float z, float w)
                {
                        this->x = x;
                        this->y = y;
                        this->z = z;
                        this->w = w;
                }
               
                Vec4 operator+(Vec4  vec_2)
                {
                        Vec4 nvec(x + vec_2.x, y + vec_2.y, z + vec_2.z, w + vec_2.w);
                        return nvec;
                }

                Vec4 operator+(float scale)
                {
                        Vec4 nvec(x + scale, y + scale, z + scale, w + scale);
                        return nvec;
                }

                Vec4 operator-(Vec4  vec_2)
                {
                        Vec4 nvec(x - vec_2.x, y - vec_2.y, z - vec_2.z, w - vec_2.w);
                        return nvec;
                }

                Vec4 operator-(float scale)
                {
                        Vec4 nvec(x - scale, y - scale, z - scale, w - scale);
                        return nvec;
                }

                Vec4 operator/(float scale)
                {
                        Vec4 nvec(x / scale, y / scale, z / scale, w / scale);
                        return nvec;
                
                }

                Vec4 operator*(float scale)
                {
                        Vec4 nvec(x * scale, y * scale, z * scale, w * scale);
                        return nvec;
                
                } 

        };

        // nagtion vector

        inline Vec2 negation(Vec2 vec)
        {
                return Vec2(-vec.x, -vec.y);
        }
        inline Vec3 negation(Vec3 vec)
        {
                return Vec3(-vec.x, -vec.y, -vec.z);
        }
        inline Vec4 negation(Vec4 vec)
        {
                return Vec4(-vec.x, -vec.y, -vec.z, -vec.w);
        }


        // dot function for Vec all type 
        inline float dot(Vec2 vec_1, Vec2 vec_2)
        {
                return (vec_1.x * vec_2.x + vec_1.y * vec_2.y);
        }
        inline float dot(Vec3 vec_1, Vec3 vec_2)
        {
                return (vec_1.x * vec_2.x + vec_1.y * vec_2.y + vec_1.z * vec_2.z);
        }

        inline float dot(Vec4 vec_1, Vec4 vec_2)
        {
                return (vec_1.x * vec_2.x + vec_1.y * vec_2.y + vec_1.z * vec_2.z + vec_1.w * vec_2.w);
        }



        // length functions
        
        inline float length(Vec2 vec)
        {
                return std::sqrt(vec.x * vec.x + vec.y * vec.y);
        }

        inline float length(Vec3 vec)
        {
                return std::sqrt(vec.x * vec.x + vec.y * vec.y + vec.z * vec.z);
        }

        inline float length(Vec4 vec)
        {
                return std::sqrt(vec.x * vec.x + vec.y * vec.y + vec.z * vec.z + vec.w * vec.w);

        }

        
        // length squared function
        inline float lengthSquared(Vec2 vec)
        {
                return vec.x * vec.x + vec.y * vec.y;
        }

        inline float lengthSquared(Vec3 vec)
        {
                return vec.x * vec.x + vec.y * vec.y + vec.z * vec.z;
        }

        inline float lengthSquared(Vec4 vec)
        {
                return vec.x * vec.x + vec.y * vec.y + vec.z * vec.z + vec.w * vec.w;
        }

        
        // normilized
        
        inline Vec2 normilized(Vec2 vec)
        {
                return vec / length(vec);
        }

        inline Vec3 normilized(Vec3 vec)
        {
                return vec / length(vec);
        }

        inline Vec4 normilized(Vec4 vec)
        {
                return vec / length(vec);
        }

        
        inline Vec2 lerp(Vec2 vec_1, Vec2 vec_2, float t)
        {
                return vec_1 * (float)(1.0 - t) + vec_2 * t;
        }


        inline Vec3 lerp(Vec3 vec_1, Vec3 vec_2, float t)
        {
                return vec_1 * (float)(1.0 - t) + vec_2 * t;
        }

        inline Vec4 lerp(Vec4 vec_1, Vec4 vec_2, float t)
        {
                return vec_1 * (float)(1.0 - t) + vec_2 * t;
        }

        
        // distance functtion 
        inline float distance(Vec2 vec_1,Vec2 vec_2)
        {
                return length(vec_1 - vec_2);
        }

        inline float distance(Vec3 vec_1,Vec3 vec_2)
        {
                return length(vec_1 - vec_2);
        }

        inline float distance(Vec4 vec_1,Vec4 vec_2)
        {
                return length(vec_1 - vec_2);
        }

        // croos function
        inline rvm::Vec3 cross(Vec3 a, Vec3 b)
        {
                return Vec3(a.y*b.z - a.z*b.y, a.z*b.x - a.x*b.z, a.x*b.y - a.y*b.x);

        }
}
