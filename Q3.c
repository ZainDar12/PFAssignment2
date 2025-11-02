#include <stdio.h>
void UpdateSectorStatus(int arr[5][5]){
    int x,y;
    printf("Please enter the cordinates of the sector you would like to update (Enter cordinates in x,y format)\n");
            scanf("%d %d", &x, &y);
            printf("Please enter the new status of the sector (1: for power \n, 2: for overload, 3: for maintenance)\n");
            int status;//0011 means power on and overload warning
            scanf("%d", &status);
            printf("Do you want to set(1) or clear(0) the status bit ?\n");
            int action;
            scanf("%d", &action);
            switch (status){//1111 means 15 highest so 1110 means 14 power off but overload warning
                case 1:
                    if(action==1){
                        arr[x-1][y-1]=arr[x-1][y-1]|1;
                    }else{
                        arr[x-1][y-1]=arr[x-1][y-1]&14;
                    }
                    break;
                case 2:
                    if(action==1){
                        arr[x-1][y-1]=arr[x-1][y-1]|2;
                    }else{
                        arr[x-1][y-1]=arr[x-1][y-1]&13;
                    }
                    break;
                case 3:
                    if(action==1){
                        arr[x-1][y-1]=arr[x-1][y-1]|4;
                    }else{
                        arr[x-1][y-1]=arr[x-1][y-1]&11;
                    }
            }
  printf("Sector status updated successfully.\n");
}
void QuerySectorStatus(int arr[5][5]){
    int x,y;
    printf("Please enter the cordinates of the sector you would like to query (Enter cordinates in x,y format)\n");
            scanf("%d %d", &x, &y);
            int status=arr[x-1][y-1];
            printf("Sector (%d,%d) Status:\n", x, y);
            printf("Power: %s\n", (status & 1) ? "ON" : "OFF");
            printf("Overload Warning: %s\n", (status & 2) ? "YES" : "NO");
            printf("Maintenance Required: %s\n", (status & 4) ? "YES" : "NO");
}
void FullSystemDiagnostic(int arr[5][5]){
    printf("Full System Diagnostic Report:\n");
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            int status=arr[i][j];
            printf("Sector (%d,%d) Status:\n", i+1, j+1);
            printf("  Power: %s\n", (status & 1) ? "ON" : "OFF");
            printf("  Overload Warning: %s\n", (status & 2) ? "YES" : "NO");
            printf("  Maintenance Required: %s\n", (status & 4) ? "YES" : "NO");
        }
    }
}
int main(){
    int GridRep[5][5]={0};
    int option;
    int x,y;
    // assume everything is off no overload no maintainance needed
    printf(" Welcome to electricity gird system\n");
    printf("Please enter your choice: \n 1:Update a sectors status\n2:Query a sectors cordinates\n3: Run a full system diagnostic scan\n");
    scanf("%d",&option);
    switch(option){
        case 1:
            UpdateSectorStatus(GridRep);
            break;
        case 2:
            QuerySectorStatus(GridRep);
            break;
        case 3:
            FullSystemDiagnostic(GridRep);
            break;  
    }
    return 0;
}   