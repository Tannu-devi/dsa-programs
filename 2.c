//2 Matrix arithmetic: sum, subtraction, product, transpose
#include <stdio.h>
void read_matrix(int r, int c, int m[r][c]) {
    for (int i=0;i<r;i++) for (int j=0;j<c;j++) scanf("%d",&m[i][j]);
}
void print_matrix(int r,int c,int m[r][c]) {
    for(int i=0;i<r;i++){ for(int j=0;j<c;j++) printf("%d ", m[i][j]); printf("\n"); }
}

int main() {
    int r1,c1, r2,c2;
    printf("Enter rows and cols of matrix A: "); scanf("%d%d",&r1,&c1);
    int A[r1][c1];
    printf("Enter elements of A:\n"); read_matrix(r1,c1,A);

    printf("Enter rows and cols of matrix B: "); scanf("%d%d",&r2,&c2);
    int B[r2][c2];
    printf("Enter elements of B:\n"); read_matrix(r2,c2,B);

    if (r1==r2 && c1==c2) {
        int S[r1][c1], D[r1][c1];
        for(int i=0;i<r1;i++) for(int j=0;j<c1;j++){
            S[i][j] = A[i][j] + B[i][j];
            D[i][j] = A[i][j] - B[i][j];
        }
        printf("\nSum:\n"); print_matrix(r1,c1,S);
        printf("\nDifference:\n"); print_matrix(r1,c1,D);
    } else {
        printf("\nCannot add/subtract different sized matrices.\n");
    }

    if (c1 == r2) {
        int P[r1][c2];
        for(int i=0;i<r1;i++) for(int j=0;j<c2;j++){
            P[i][j]=0;
            for(int k=0;k<c1;k++) P[i][j] += A[i][k]*B[k][j];
        }
        printf("\nProduct A x B:\n"); print_matrix(r1,c2,P);
    } else {
        printf("\nCannot multiply: columns of A != rows of B.\n");
    }

    printf("\nTranspose of A:\n");
    int T[c1][r1];
    for(int i=0;i<r1;i++) for(int j=0;j<c1;j++) T[j][i]=A[i][j];
    print_matrix(c1,r1,T);
    return 0;
}