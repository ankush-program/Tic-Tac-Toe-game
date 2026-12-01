#include<iostream>

char res(char arr[][3]){
    for(int i=0;i<3;i++){
        if((arr[i][0]==arr[i][1])&&(arr[i][1]==arr[i][2])&&(arr[i][0]=='X')) return 'X';
        else if((arr[i][0]==arr[i][1])&&(arr[i][1]==arr[i][2])&&(arr[i][0]=='O')) return 'O';
        else if((arr[0][i]==arr[1][i])&&(arr[1][i]==arr[2][i])&&(arr[0][i]=='X')) return 'X';
        else if((arr[0][i]==arr[1][i])&&(arr[1][i]==arr[2][i])&&(arr[0][i]=='O')) return 'O';
    }
    if((arr[0][0]==arr[1][1])&&(arr[1][1]==arr[2][2])&&(arr[0][0]=='X')) return 'X';
    else if((arr[0][2]==arr[1][1])&&(arr[1][1]==arr[2][0])&&(arr[0][2]=='O')) return 'O';
    else if((arr[0][0]==arr[1][1])&&(arr[1][1]==arr[2][2])&&(arr[0][0]=='O')) return 'O';
    else if((arr[0][2]==arr[1][1])&&(arr[1][1]==arr[2][0])&&(arr[0][2]=='X')) return 'X';

    return 'T';
}
void print(char arr[][3], char a, int i1, int j1){
    arr[i1][j1]=a;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("| ");
            printf("%c",arr[i][j]);
        }
        printf("|");
        printf("\n");
    }
}
int main(){
    char arr[3][3]={{' ',' ',' '},{' ',' ',' '},{' ',' ',' '}};
    int x=0,y=0;
    char a;
    print(arr, ' ',x,y);
    for(int i=1;i<=9;i++){
            printf("Enter position of %c: ",((i%2)?'X':'O'));
            do{
                scanf("%d %d",&x,&y);
                x= x-1; y=y-1;
                if((x<0)||(y<0)||(x>2)||(y>2)) printf("Position Invalid. Enter in range: ");
                else if(arr[x][y]!=' ') printf("Position already filled. Enter another: ");
            }while((arr[x][y]!=' ')||(x<0)||(y<0)||(x>2)||(y>2));
            print(arr, ((i%2)?'X':'O'), x, y);

            a=res(arr);
            if(((a=='X')||(a=='O'))){
                std::cout<<"Winner: "<<res(arr);
                break;
            }
    }
    if(a=='T') printf("Tie");
    return 0;
}