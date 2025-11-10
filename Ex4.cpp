#include <iostream>
using namespace std;

template<typename T, int N, int M>
class Matrix {
private:
    T data[N][M] = {};
public:
    T& at(int i,int j) { return data[i][j]; }
    Matrix<T,N,M> operator+(const Matrix<T,N,M>& other) const {
        Matrix<T,N,M> res;
        for(int i=0;i<N;i++)
            for(int j=0;j<M;j++)
                res.data[i][j] = data[i][j] + other.data[i][j];
        return res;
    }
    template<int P>
    Matrix<T,N,P> operator*(const Matrix<T,M,P>& other) const {
        Matrix<T,N,P> res;
        for(int i=0;i<N;i++)
            for(int j=0;j<P;j++) {
                res.at(i,j)=0;
                for(int k=0;k<M;k++)
                    res.at(i,j)+=data[i][k]*other.data[k][j];
            }
        return res;
    }
    friend ostream& operator<<(ostream& os, const Matrix<T,N,M>& m) {
        for(int i=0;i<N;i++){
            for(int j=0;j<M;j++)
                os << m.data[i][j] << " ";
            os << endl;
        }
        return os;
    }
};

int main() {
    Matrix<int,2,2> m1, m2;
    m1.at(0,0)=1; m1.at(0,1)=2; m1.at(1,0)=3; m1.at(1,1)=4;
    m2.at(0,0)=5; m2.at(0,1)=6; m2.at(1,0)=7; m2.at(1,1)=8;
    cout << "Somme :\n" << (m1+m2);

    Matrix<double,3,3> d1, d2;
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++){ d1.at(i,j)=i+j; d2.at(i,j)=1.0; }
    cout << "Produit :\n" << (d1*d2);
    return 0;
}
