#pragma once


#include "math.hpp"
#include "Vec.hpp"

namespace rvm {

        struct Quaternion
        {
                float x;
                float y;
                float z;
                float w;

                inline Quaternion()
                        : x(0), y(0), z(0), w(1)
                {

                }

                inline Quaternion(float x, float y, float z, float w)
                {
                        this->x = x;
                        this->y = y;
                        this->z = z;
                        this->w = w;
                }

                inline Quaternion operator*(const Quaternion& q2)
                {
                        Quaternion q;
                        q.w = w * q2.w - x * q2.x - y * q2.y - z * q2.z;
                        q.x = w * q2.x + x * q2.w + y * q2.z - z * q2.y;
                        q.y = w * q2.y - x * q2.z + y * q2.w + z * q2.x;
                        q.z = w * q2.z + x * q2.y + y * q2.x + z * q2.w;

                        return q;
                }

       
                inline Quaternion operator+(const Quaternion& q2)
                {
                        Quaternion q;
                        q.x = x + q2.x;
                        q.y = y + q2.y;
                        q.z = z + q2.z;
                        q.w = w + q2.w;

                        return q;
                }
                inline Quaternion operator-(const Quaternion& q2)
                {
                        Quaternion q;
                        q.x = x - q2.x;
                        q.y = y - q2.y;
                        q.z = z - q2.z;
                        q.w = w - q2.w;

                        return q;
                }


                static Quaternion RotationQ(float Angle, rvm::Vec3 scale)
                {
                        Quaternion q = Quaternion();
                        float A = rvm::deg2rad(Angle * 0.5);
                        q.w = rvm::cos(A);
                        q.x = rvm::sin(A * scale.x);
                        q.y = rvm::sin(A * scale.y);
                        q.z = rvm::sin(A * scale.z);

                        return q;
                }

                static Quaternion Elur(rvm::Vec3 Angle)
                {
                        Quaternion qx = Quaternion::RotationQ(Angle.x, rvm::Vec3(1, 0, 0));
                        Quaternion qy = Quaternion::RotationQ(Angle.y, rvm::Vec3(0, 1, 0));
                        Quaternion qz = Quaternion::RotationQ(Angle.z, rvm::Vec3(0, 0, 1));

                        Quaternion q = qx * qy * qz;
                        return q;
                }
        };

}
