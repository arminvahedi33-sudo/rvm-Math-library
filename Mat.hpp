#pragma once

#include "Vec.hpp"
#include "math.hpp"
#include "Quaternion.hpp"

namespace rvm {
        struct Quaternion;
}


template <typename Func>
inline void loop2(Func f)
{
        for (int i = 0 ; i < 2 ; i++)
        {
                f(i);
        }
}


template<typename Func>
inline void loop3(Func f)
{
        for (int i = 0 ; i < 3 ; i++)
        {
                f(i);
        }
}

template<typename Func>
inline void loop4(Func f)
{
        for (int i = 0 ; i < 4 ; i++)
        {
                f(i);
        }
}



namespace rvm
{
        struct Mat2
        {
                float data[2][2];
                float array[4];
                
                Mat2()
                {
                }

                Mat2(const float (&m)[2][2])
                {
                        loop2([&](int i)
                        {
                                loop2([&](int j)
                                {
                                        data[i][j] = m[i][j];
                                });
                        });
                updateArray();
                }

                float* getdataMat()
                {
                        updateArray();
                        return array;
                }


                void updateArray()
                {
                        loop2([&](int i)
                        {
                                loop2([&](int j)
                                {
                                        array[j * 2 + i] = data[i][j];
                                });
                        });
                }

                static Mat2 Identity()
                {
                        Mat2 nMat;
                        loop2([&](int i)
                        {
                                loop2([&](int j)
                                {
                                        nMat.data[i][j] = (i == j)? 1.0 : 0.0;
                                });
                        });
                        nMat.updateArray();
                        return nMat;
                }
        

                static Mat2 Zero()
                {
                        Mat2 nMat;
                        loop2([&](int i)
                        {
                                loop2([&](int j)
                                {
                                        nMat.data[i][j] = 0.0;
                                });
                        });
                        nMat.updateArray();
                        return nMat;
                }
                
                Mat2 operator*(Mat2 mat)
                {
                        Mat2 nMat;
                        loop2([&](int i)
                        {
                                loop2([&](int j)
                                {
                                        float sum = 0;
                                        loop2([&](int k)
                                        {
                                                sum += data[i][k] * mat.data[k][j];
                                        });
                                        
                                        nMat.data[i][j] = sum;
                                });
                        });

                        nMat.updateArray();
                        return nMat;
                }
       
                Mat2 operator*(rvm::Vec2 vec)
                {
                        Mat2 nMat;

                        loop2([&](int i)
                        {
                                nMat.data[i][0] = data[i][0] * vec.x;
                                nMat.data[i][1] = data[i][1] * vec.y;
                        });

                        nMat.updateArray();
                        return nMat;
                }

                Mat2 operator*(float scale)
                {
                        Mat2 nMat;

                        loop2([&](int i)
                        {
                                loop2([&](int j)
                                {
                                  nMat.data[i][j] = data[i][j] * scale;     
                                });
                        });
                        
                        nMat.updateArray();
                        return nMat;
                }
        
                Mat2 operator/(float scale)
                {
                        Mat2 nMat;

                        loop2([&](int i)
                        {
                                loop2([&](int j)
                                {
                                  nMat.data[i][j] = data[i][j] / scale;     
                                });
                        });
                        
                        nMat.updateArray();
                        return nMat;
                }

                Mat2 operator+(Mat2 mat)
                {
                        Mat2 nMat;

                        loop2([&](int i)
                        {
                                loop2([&](int j)
                                {
                                  nMat.data[i][j] = data[i][j] + mat.data[i][j];     
                                });
                        });
                        
                        nMat.updateArray();
                        return nMat;
                }

                Mat2 operator-(Mat2 mat)
                {
                        Mat2 nMat;

                        loop2([&](int i)
                        {
                                loop2([&](int j)
                                {
                                  nMat.data[i][j] = data[i][j] - mat.data[i][j];     
                                });
                        });
                        
                        nMat.updateArray();
                        return nMat;
                }


    
        };

       
        struct Mat3
        {
                float data[3][3];
                float array[9];
        
                Mat3()
              {
              }

                Mat3(const float (&m)[3][3])
                {
                        loop3([&](int i)
                        {
                                loop3([&](int j)
                                {
                                        data[i][j] = m[i][j];
                                });
                        });
                        updateArray();
                }
                
                float* getdataMat()
                {
                        updateArray();
                        return array;
                }


                static Mat3 Zero()
                {
                        Mat3 nMat;
                        loop3([&](int i)
                        {
                                loop3([&](int j)
                                {
                                        nMat.data[i][j] = 0.0;    
                                });
                        });

                        nMat.updateArray();
                        return nMat;
                }

                static Mat3 Identity()
                {
                        Mat3 nMat;
                        loop3([&](int i)
                        {
                                loop3([&](int j)
                                {
                                        nMat.data[i][j] = (i == j)? 1.0 : 0.0;
                                });
                        });
                        
                        nMat.updateArray();
                        return nMat;
                }

                void updateArray()
                {
                        loop3([&](int i)
                        {
                                loop3([&](int j)
                                {
                                        array[j*3 + i] = data[i][j];
                                });
                        });

                }
        
                Mat3 operator*(Mat3 mat)
                {
                        Mat3 nMat; 
                        loop3([&](int i)
                        {
                                loop3([&](int j)
                                {
                                        float sum = 0;
                                        loop3([&](int k)
                                        {
                                                sum += data[i][k] * mat.data[k][j];
                                        });

                                        nMat.data[i][j] = sum;
                                });
                        });

                        nMat.updateArray();
                        return nMat;
                }
        
                Mat3 operator*(Vec3 vec)
                {
                        Mat3 nMat;
                        loop3([&](int i)
                        {
                                nMat.data[i][0] = data[i][0] * vec.x;
                                nMat.data[i][1] = data[i][1] * vec.y;
                                nMat.data[i][2] = data[i][2] * vec.z;
                        });
                
                        nMat.updateArray();
                        return nMat;
                }

                Mat3 operator*(float scale)
                {
                        Mat3 nMat;
                        loop3([&](int i)
                        {
                                loop3([&](int j)
                                {
                                  nMat.data[i][j] = data[i][j] * scale;      
                                });
                        });

                        nMat.updateArray();
                        return nMat;
                }
                Mat3 operator/(float scale)
                {
                        Mat3 nMat;
                        loop3([&](int i)
                        {
                                loop3([&](int j)
                                {
                                  nMat.data[i][j] = data[i][j] / scale;      
                                });
                        });

                        nMat.updateArray();
                        return nMat;
                }
                
                Mat3 operator+(Mat3 mat)
                {
                        Mat3 nMat;
                        loop3([&](int i)
                        {
                                loop3([&](int j)
                                {
                                  nMat.data[i][j] = data[i][j] + mat.data[i][j];      
                                });
                        });

                        nMat.updateArray();
                        return nMat;
                }

                Mat3 operator-(Mat3 mat)
                {
                        Mat3 nMat;
                        loop3([&](int i)
                        {
                                loop3([&](int j)
                                {
                                  nMat.data[i][j] = data[i][j] - mat.data[i][j];      
                                });
                        });

                        nMat.updateArray();
                        return nMat;
                }


        };


        

        struct Mat4
        {
                float data[4][4];
                float array[16];

                Mat4()
                {
                }

                Mat4(const float (&m)[4][4])
                {
                        loop4([&](int i)
                        {
                                loop4([&](int j)
                                {
                                        data[i][j] = m[i][j];
                                });
                        });
                        updateArray();
                }

                float* getdataMat()
                {
                        updateArray();
                        return array;
                }

                static Mat4 Identity()
                {
                        Mat4 nMat;

                        loop4([&](int i)
                        {
                                loop4([&](int j)
                                {
                                       nMat.data[i][j] = (i == j)? 1.0 : 0.0;
                                });
                        });

                       nMat.updateArray();
                       return nMat;
                }
        
                static Mat4 Zero()
                {
                        Mat4 nMat;
                        loop4([&](int i)
                        {
                                loop4([&](int j)
                                {
                                nMat.data[i][j] = 0;
                                });
                        });
                        nMat.updateArray();
                        return nMat;
                }

                static Mat4 fromQuaternion(rvm::Quaternion q)
                {
                        rvm::Mat4 nMat = rvm::Mat4::Identity();

                        nMat.data[0][1] = 2 * q.x * q.y - 2 * q.z * q.w;
                        nMat.data[0][2] = 2 * q.z * q.x + 2 * q.y * q.w;
                        nMat.data[1][0] = 2 * q.x * q.y + 2 * q.z * q.w;
                        nMat.data[1][2] = 2 * q.y * q.z - 2 * q.x * q.w;
                        nMat.data[2][0] = 2 * q.x * q.z - 2 * q.y * q.w;
                        nMat.data[2][1] = 2 * q.y * q.z + 2 * q.x * q.w;
                        nMat.data[0][0] = 1 - 2 * q.y * q.y - 2 * q.z * q.z;
                        nMat.data[1][1] = 1 - 2 * q.x * q.x - 2 * q.z * q.z;
                        nMat.data[2][2] = 1 - 2 * q.x * q.x - 2 * q.y * q.y;

                        nMat.updateArray();
                        return nMat;
                }

                void updateArray()
                {
                        loop4([&](int i)
                        {
                                loop4([&](int j)
                                {
                                        array[j * 4 + i] = data[i][j];
                                });
                        });
                }

                Mat4 operator*(Mat4 mat)
                {
                        Mat4 newMat;

                        loop4([&](int i)
                        {
                                loop4([&](int j)
                                {
                                        float sum = 0;
                                        for (int k = 0 ; k < 4 ; k++)
                                        {
                                                sum += data[i][k] * mat.data[k][j];
                                        }

                                        newMat.data[i][j] = sum;

                                }); 
                        });
                        newMat.updateArray();
                        return newMat;
                }

                Mat4 operator*(rvm::Vec4  vec)
                {
                        Mat4 newMat;

                        loop4([&](int i)
                                {

                                newMat.data[i][0] = vec.x * data[i][0];
                                newMat.data[i][1] = vec.y * data[i][1];
                                newMat.data[i][2] = vec.z * data[i][2];
                                newMat.data[i][3] = vec.w * data[i][3];

                                });
                        newMat.updateArray();
                        return newMat;
                }

                Mat4 operator*(float scale)
                {
                        Mat4 newMat;
                        loop4([&](int i)
                        {
                                loop4([&](int j)
                                {
                                   newMat.data[i][j] = data[i][j] * scale;      
                                });
                        });

                        newMat.updateArray();
                        return newMat;
                }
                
                Mat4 operator*(Quaternion q)
                {
                        return Mat4::fromQuaternion(q) * *this;
                }

                Mat4 operator/(float scale)
                {
                        Mat4 newMat;
                        loop4([&](int i)
                        {
                                loop4([&](int j)
                                {
                                   newMat.data[i][j] = data[i][j] / scale;      
                                });
                        });

                        newMat.updateArray();
                        return newMat;
                }

                Mat4 operator+(Mat4 mat)
                {
                        Mat4 newMat;
                        loop4([&](int i)
                        {
                                loop4([&](int j)
                                {
                                newMat.data[i][j] = mat.data[i][j] + data[i][j];
                                });
                        });

                        newMat.updateArray();
                        return newMat;
                }
                Mat4 operator-(Mat4 mat)
                {
                        Mat4 newMat;
                        loop4([&](int i)
                        {
                                loop4([&](int j)
                                {
                                newMat.data[i][j] = mat.data[i][j] - data[i][j];
                                });
                        });

                        newMat.updateArray();
                        return newMat;
                }

        
        // -------------------- model Matrixes --------------------- // 
        
        // translate

        static Mat4 translate(rvm::Vec3 pos)
        {
                Mat4 nMat((float[4][4]){{1, 0, 0, pos.x},
                                        {0, 1, 0, pos.y},
                                        {0, 0, 1, pos.z},
                                        {0, 0, 0,  1 }});
                nMat.updateArray();
                return nMat;
        }


        // scale matrix
        static Mat4 scale(rvm::Vec3 s)
        {
                Mat4 nMat((float[4][4]){{s.x, 0, 0, 0},
                                        {0, s.y, 0, 0},
                                        {0, 0, s.z, 0},
                                        { 0 , 0, 0, 1}});
                nMat.updateArray();
                return nMat;
        }


        // rotations Matrixes
        static Mat4 RotateX(float angle)
        {
                float sinA = rvm::sin(angle);
                float cosA = rvm::cos(angle);

                Mat4 nMat((float[4][4]){{1 ,  0 ,   0 ,  0},
                                        {0, cosA, -sinA, 0}, 
                                        {0, sinA, cosA,  0},
                                        {0,   0,    0,    1}});
                nMat.updateArray();
                return nMat;
        }

        
        static Mat4 RotateY(float angle)
        {
                float sinA = rvm::sin(angle);
                float cosA = rvm::cos(angle);

                Mat4 nMat((float[4][4]){{cosA ,  0 ,   sinA ,  0},
                                        {  0  ,  1 ,     0  ,  0}, 
                                        {-sinA,  0,    cosA,   0},
                                        {  0,    0,      0,    1}});
                nMat.updateArray();
                return nMat;
        }
        
        static Mat4 RotateZ(float angle)
        {
                float sinA = rvm::sin(angle);
                float cosA = rvm::cos(angle);

                Mat4 nMat((float[4][4]){{cosA, -sinA, 0, 0},
                                        {sinA,  cosA, 0, 0}, 
                                        {  0,     0,  1, 0},
                                        {  0,     0,  0, 1}});
                nMat.updateArray();
                return nMat;
        }

        static Mat4 Rotate(rvm::Vec3 rotation)
        {
                const float PI = 3.14159265359; 
                Mat4 rotate = Mat4::Identity(); 
                
                rotate = rotate * Mat4::RotateZ(rvm::deg2rad(rotation.z));
                rotate = rotate * Mat4::RotateY(rvm::deg2rad(rotation.y));
                rotate = rotate * Mat4::RotateX(rvm::deg2rad(rotation.x));

                rotate.updateArray();
                return rotate;
        } 


        // mode matrix with euler rotation
        static Mat4 ModelmatrixE(rvm::Vec3 pos, rvm::Vec3 scale, rvm::Vec3 rotate)
        {
                Mat4 Model = Mat4::Identity();
                Model = Model * Mat4::translate(pos);
                Model = Model * Mat4::scale(scale);
                Model = Model * Mat4::Rotate(rotate);

                Model.updateArray();
                return Model;

        }

        static Mat4 ModelmatrixQ(rvm::Vec3 pos, rvm::Vec3 scale, rvm::Vec3 rotate)
        {
                Mat4 Model = Mat4::Identity();
                Model = Model * Mat4::translate(pos);
                Model = Model * Mat4::scale(scale);
                Model = Model * Quaternion::Elur(rotate);

                Model.updateArray();

                return  Model;
        }


        // -------------------------------------------------------------- //
        

        // -------------------- Projections Matrix ---------------------- //
        
        static Mat4 Projectins(float aspect, float fov, float near, float far)
        {
                float fn1 = (far + near) / (far - near);
                float fn2 = (2*far*near) / (far - near);

                float a1 = 1 / (aspect * tan(fov / 2));
                float a2 = 1 / (tan(fov / 2));


                Mat4 nMat((float[4][4]){{a1, 0,   0,    0},
                                        {0, a2,   0,    0},
                                        {0, 0, -fn1, -fn2},
                                        {0, 0,   -1,    0},
                                        });
                nMat.updateArray();
                return nMat;
        }

        // -------------------------------------------------------------- //


        // ------------------------- View Matrix ------------------------ //
        
        static Mat4 LookAt(rvm::Vec3 eye, rvm::Vec3 center, rvm::Vec3 up)
        {
                rvm::Vec3 f = rvm::normilized(center - eye);
                rvm::Vec3 s = rvm::normilized(rvm::cross(f, up));
                rvm::Vec3 u = rvm::cross(f, s);

                Mat4 nMat((float[4][4]){
                        {s.x,  s.y,  s.z, -rvm::dot(s, eye)},
                        {u.x,  u.y,  u.z, -rvm::dot(u, eye)},
                        {-f.x, -f.y, -f.z,  rvm::dot(f, eye)},
                        {0,    0,    0,     1 }
                                        });

                nMat.updateArray();
                return nMat;
        }
        // -------------------------------------------------------------- //

        };


        
        // transpose mateix 
        inline Mat4 transposeMat(Mat4 mat)
        {
                Mat4 newMat;
                
                for (int i = 0 ; i < 4  ; i++)
                {
                        for (int j = 0 ; j < 4 ; j++)
                        {
                                newMat.data[i][j] = mat.data[j][i];
                        }
                }

                newMat.updateArray();
                return newMat;
        }
        
        inline Mat3 transposeMat(Mat3 mat)
        {
                Mat3 nMat;

                for (int i = 0 ; i < 3 ; i++)
                {
                        for(int j = 0 ; j < 3 ; j++)
                        {
                                nMat.data[i][j] = mat.data[j][i];
                        }
                }

                nMat.updateArray();
                return nMat;
        }

        inline Mat2 transposeMat(Mat2 mat)
        {
                Mat2 nMat;

                for (int i = 0 ; i < 2 ; i++)
                {
                        for(int j = 0 ; j < 2 ; j++)
                        {
                                nMat.data[i][j] = mat.data[j][i];
                        }
                }

                nMat.updateArray();
                return nMat;
        }

        // determinal function for all type Matrix 
        inline float determinal(Mat2 mat)
        {
                return  mat.data[0][0] * mat.data[1][1] - mat.data[0][1] * mat.data[1][0];
        }

        inline float determinal(float a, float b, float c, float d)
        {
                return a * d - b * c;
        }

        inline float determinal(Mat3 mat)
        {
                return 
                        mat.data[0][0] * determinal(mat.data[1][1], mat.data[1][2], mat.data[2][1], mat.data[2][2]) - mat.data[0][1] * determinal(mat.data[1][0],
                                        mat.data[1][2], mat.data[2][1], mat.data[2][2]) + mat.data[0][2] * determinal(mat.data[1][0], mat.data[1][1],
                                                mat.data[2][0], mat.data[2][1]);
        }

        inline float determinal(Mat4 mat)
        {
               Mat3 a((float[3][3]){{mat.data[1][1], mat.data[1][2], mat.data[1][3]},
                                          {mat.data[2][1], mat.data[2][2], mat.data[2][3]},
                                          {mat.data[3][1], mat.data[3][2], mat.data[3][3]}});
        
               Mat3 b((float[3][3]){{mat.data[1][0], mat.data[1][2], mat.data[1][3]},
                                          {mat.data[2][0], mat.data[2][2], mat.data[2][3]},
                                          {mat.data[3][0], mat.data[3][2], mat.data[3][3]}});
                 
               Mat3 c((float[3][3]){{mat.data[1][0], mat.data[1][1], mat.data[1][3]},
                                          {mat.data[2][0], mat.data[2][1], mat.data[2][3]},
                                          {mat.data[3][0], mat.data[3][1], mat.data[3][3]}});
                
               Mat3 d((float[3][3]){{mat.data[1][0], mat.data[1][1], mat.data[1][2]},
                                          {mat.data[2][0], mat.data[2][1], mat.data[2][2]},
                                          {mat.data[3][0], mat.data[3][1], mat.data[3][2]}});

                return mat.data[0][0] * determinal(a) - mat.data[0][1] * determinal(b) + mat.data[0][2] * determinal(c) - mat.data[0][3] * determinal(d);
        }


        // minor function for create a 3x3 matrix from 4x4 matrix with i&j 
        inline Mat3 minor(Mat4 mat, int i2, int j2)
        {
                Mat3 nMat;
                int r = 0;
                int c = 0;


                for (int i = 0 ; i < 4 ; i++)
                {
                        if (i == i2)
                                continue;
                        c = 0;
                        for (int j = 0 ; j < 4 ; j++)
                        {
                                if (j == j2)
                                        continue;
                                nMat.data[r][c] = mat.data[i][j];
                                c++;
                        }
                        r++;
                }
                
                nMat.updateArray();
                return nMat;
        }


        // adjugate matrix 
        
        inline Mat4 adjugate(rvm::Mat4 mat)
        {
               Mat4 nMat;

                for(int i = 0 ; i < 4 ; i++)
                {
                        for(int j = 0 ; j < 4 ; j++)
                        {
                                nMat.data[i][j] = ((i + j) % 2 == 0? 1: -1) * determinal(minor(mat, i, j));
                        }
                }

                return transposeMat(nMat);
        }
 

        
        // inverse matrix
        inline Mat4 inverse(rvm::Mat4 mat)
        {
                Mat4 nMat;
                if (determinal(mat) == 0)
                        return mat;

                nMat = adjugate(mat) * (1.0f / determinal(mat));

                nMat.updateArray();
                return nMat;
        }


}