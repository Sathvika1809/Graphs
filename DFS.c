#include <stdio.h>
#include <stdlib.h>
#define MAX 10000
typedef struct Node{
    int node;
    struct Node* next;
}Node;

Node* adj[MAX];

Node* createNode(int val){
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->node = val;
    newNode->next = NULL;
    return newNode;
}
void addEdge(int src,int v){
    Node* newNode = createNode(v);
    newNode->next = adj[src];
    adj[src] = newNode;

    // doing for src now
    newNode = createNode(src);
    newNode->next = adj[v];
    adj[v] = newNode;
}
int visited[MAX] = {0};
void dfs(int src){
    
    if(visited[src]){
        return;
    }
    visited[src] = 1;
    printf("%d ",src);
    Node* temp = adj[src];
    while(temp){
        if(!visited[temp->node]){
        dfs(temp->node);
        }
        temp = temp->next;
    }
    return;
}

int main(){
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        int u,v;
        scanf("%d %d",&u,&v);
        addEdge(u,v);
    }
    dfs(0);
    return 0;
}