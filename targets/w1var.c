struct S { unsigned int status; unsigned char flag; double val[14]; };
struct V { unsigned int status; unsigned char flag; volatile double val[14]; };
#define D (*(double *)0x8068dd60)
#define REST(x) x->val[0]=D*60.0*0.001; x->val[1]=D*95.0*0.001; x->val[4]=D*80.0*0.001; x->val[5]=D*160.0*0.001; x->val[2]=D*57.0*0.001; x->val[3]=D*106.0*0.001; x->val[6]=x->val[2]; x->val[7]=x->val[1]; x->val[8]=x->val[0]; x->val[9]=D*158.0*0.001; x->val[10]=D*103.0*0.001; x->val[11]=D*155.0*0.001; x->val[12]=x->val[10]; x->val[13]=x->val[11];

void w_a(struct S *x){int i;x->flag=0;x->status=(unsigned)-1;for(i=0;i<7;i++){x->val[2*i+1]=-1.0;x->val[2*i]=-1.0;}REST(x)}
void w_b(struct V *x){int i;x->flag=0;x->status=(unsigned)-1;for(i=0;i<7;i++){x->val[2*i+1]=-1.0;x->val[2*i]=-1.0;}REST(x)}
void w_c(struct S *x){int i;x->flag=0;x->status=(unsigned)-1;for(i=0;i<7;i++){double *q=x->val+2*i;q[1]=-1.0;q[0]=-1.0;}REST(x)}
void w_d(struct S *x){int i;x->flag=0;x->status=(unsigned)-1;for(i=0;i<14;i+=2){x->val[i+1]=-1.0;x->val[i]=-1.0;}REST(x)}
void w_e(struct S *x){int i;x->flag=0;x->status=(unsigned)-1;for(i=0;i<7;i++){x->val[(i<<1)+1]=-1.0;x->val[i<<1]=-1.0;}REST(x)}
void w_f(struct S *x){int i;double m;x->flag=0;x->status=(unsigned)-1;m=-1.0;for(i=0;i<7;i++){x->val[2*i+1]=m;x->val[2*i]=m;}REST(x)}
void w_g(struct S *x){int i;x->flag=0;x->status=(unsigned)-1;for(i=0;i<7;i++){x->val[2*i+1]=-1.0;x->val[2*i]=-1.0;x->status+=0;}REST(x)}
void w_h(struct S *x){int i;x->flag=0;x->status=(unsigned)-1;for(i=0;i<7;i++){x->val[2*i+1]=-1;x->val[2*i]=-1;}REST(x)}
void w_i(struct S *x){int i;x->flag=0;x->status=(unsigned)-1;for(i=0;i<7;i++){x->val[2*i+1]=-1.0;x->val[2*i]=-1.0;i+=0;}REST(x)}
void w_j(struct S *x){int i;x->flag=0;x->status=(unsigned)-1;for(i=0;i<7;i++){x->val[2*i+1]=-1.0;x->val[2*i]=x->val[2*i+1];}REST(x)}
