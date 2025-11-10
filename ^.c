void sortArrNew(){
int arr[7]={4,2,2,8,3,3,1};
int length=7;
int count[9]={0,0,0,0,0,0,0,0,0};
for(int i=0;i<length;i++){
    count[arr[i]]++;
}

for(int i=0;i<=8;i++){
    count[i]=count[i-1]+count[i];
}
int output[7];
for(int i=0;i<length;i++){
    output[count[arr[i]]-1]=arr[i];
    count[arr[i]]--;

}

for(int i=length-1;i>=0;i--){

    printf("%d ",output[i]);
}

}
