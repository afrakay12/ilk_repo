#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 256
//deneme
typedef struct ogrenci{
    char *isim;
    int not;
} ogrenci;
int ogrenciAl(ogrenci **liste){
    *liste=NULL;
    char buffer[MAX];
    int okunan=0;
    while(1){
        
        fgets(buffer,MAX,stdin);
        buffer[strcspn(buffer,"\n")]='\0';
        if(strcmp(buffer,"q")==0) break;

        char isim_tmp[MAX];
        int not_tmp;

        sscanf(buffer,"%s %d",isim_tmp,&not_tmp);
        ogrenci *tmp=realloc(*liste,(okunan+1)*sizeof(ogrenci));
        if(tmp==NULL){
            perror("realloc");
            break;
        }
        *liste=tmp;
        
        (*liste)[okunan].isim=malloc(strlen(isim_tmp)+1);
        if((*liste)[okunan].isim==NULL){
            perror("malloc");
            break;
        } 
        strcpy((*liste)[okunan].not,not_tmp);
        (*liste)[okunan].isim=isim_tmp;
        
        okunan++;
    }
    return okunan;
}
void dosyayaYaz(const char *dosyaAdi, ogrenci *liste, int n){
    FILE *f=fopen(*dosyaAdi,"w");
    if(f==NULL){
        perror("dosya acilamadi");
        return;
    }
    for(int i=0;i<n;i++){
        fprintf(f,"%s %d",liste[i].isim,liste[i].not);
    }
}

int main(int argc, char* argv[]){
    if(argc<2) print("eksik arguman"); return 0;
    FILE *f=NULL;

    return 0;
}