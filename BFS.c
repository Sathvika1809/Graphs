#include  <stdio.h>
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

void addEdge(int src,int u){
    //Add newNode to src list
    Node* newNode = createNode(u);
    newNode->next = adj[src];
    adj[src] = newNode;

    //Add src to node list
    newNode = createNode(src);
    newNode->next = adj[u];
    adj[u] = newNode;
    return;
}

void bfs(int src){
    int visited[MAX] = {0};
    int q[MAX],front = 0,back = 0;
    visited[src] = 1;
    q[back++] = src;

    while(front<back){
        int cur = q[front++];

        printf("%d ",cur);
        Node* temp = adj[cur];
        while(temp){
            if(!visited[temp->node]){
                q[back++] = temp->node;
                visited[temp->node] = 1;
            }
            temp = temp->next;
        }
    }
}
int main(){
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        int u,v;
        scanf("%d %d",&u,&v);
        addEdge(u,v);
    }
    bfs(0);
    return 0;
}