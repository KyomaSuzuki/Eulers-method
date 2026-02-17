//オイラー法を用いて常微分方程式を解く
//グラフで描画
//y'=-y+2texp(-t)
//y(0)=1
//y(3)の値を求める
//delta tを引数で設定
//解軌跡 y=t^2*exp(-t)との誤差を計算

#include<stdio.h>
#include<math.h>
#include<stdlib.h>

double f(double t,double y){
    return -y + 2*t*exp(-t);
}

int main(int argc,char *argv[]){
    double t,y,dt;
    int i,steps;

    if(argc < 2){
        fprintf(stderr,"Usage: %s dt\n", argv[0]);
        return 1;
    }

    dt = atof(argv[1]);
    if(dt <= 0.0){
        fprintf(stderr,"dt must be > 0\n");
        return 1;
    }

    steps=(int)(3.0/dt);

    //初期条件 (問題に合わせて y(0)=1)
    t=0.0;
    y=1.0;

    //オイラー法
    for(i=0;i<steps;i++){

        //オイラー法の計算
        y=y+f(t,y)*dt;
        t=t+dt;
        //グラフ描画用データの出力
        double exact = t*t*exp(-t);
        double error =fabs(y-exact);
    printf("%f %f %f\n",t,y,error);
    }
}