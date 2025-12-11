#pragma once


#include "math.hpp"
#include "Vec.hpp"
#include "Mat.hpp"

namespace rvm {
        struct Mat4;
}



namespace rvm {

        struct Quaternion
        {
                float x;
                float y;
                float z;
                float w;

                Quaternion();

                Quaternion(float x, float y, float z, float w)
                {
                        this->x = x;
                        this->y = y;
                        this->z = z;
                        this->w = w;
                }

                Quaternion operator*(const Quaternion& q2)
                {
                        Quaternion q;
                        q.w = w * q2.w - x * q2.x - y * q2.y - z * q2.z;
                        q.x = w * q2.x + x * q2.w + y * q2.z - z * q2.y;
                        q.y = w * q2.y - x * q2.z + y * q2.w + z * q2.x;
                        q.z = w * q2.z + x * q2.y + y * q2.x + z * q2.w;

                        return q;
                }

                rvm::Mat4 operator*(rvm::Mat4& matrix)
                {
                        return matrix * toMatrix();
                }

       
                Quaternion operator+(const Quaternion& q2)
                {
                        Quaternion q;
                        q.x = x + q2.x;
                        q.y = y + q2.y;
                        q.z = z + q2.z;
                        q.w = w + q2.w;

                        return q;
                }
                Quaternion operator-(const Quaternion& q2)
                {
                        Quaternion q;
                        q.x = x - q2.x;
                        q.y = y - q2.y;
                        q.z = z - q2.z;
                        q.w = w - q2.w;

                        return q;
                }

                
                rvm::Mat4 toMatrix()
                {
                        rvm::Mat4 nMat = rvm::Mat4::Identity();

                        nMat.data[0][1] = 2 * x * y - 2 * z * w;
                        nMat.data[0][2] = 2 * z * x + 2 * y * w;
                        nMat.data[1][0] = 2 * x * y + 2 * z * w;
                        nMat.data[1][2] = 2 * y * z - 2 * x * w;
                        nMat.data[2][0] = 2 * x * z - 2 * y * w;
                        nMat.data[2][1] = 2 * y * z + 2 * x * w;
                        nMat.data[0][0] = 1 - 2 * y * y - 2 * z * z;
                        nMat.data[1][1] = 1 - 2 * x * x - 2 * z * z;
                        nMat.data[2][2] = 1 - 2 * x * x - 2 * y * y;

                        nMat.updateArray();
                        return nMat;
                }


                static Quaternion RotationQ(float Angle, rvm::Vec3 scale)
                {
                        Quaternion q;
                        float A = deg2rad(Angle * 0.5);
                        q.w = cos(A);
                        q.x = sin(A * scale.x);
                        q.y = sin(A * scale.y);
                        q.z = sin(A * scale.z);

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
