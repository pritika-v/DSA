#ifndef GRAPH_H
#define GRAPH_H

#include "globals.h"

// paste ALL graph arrays, dijkstra, prims, city(), isb(), etc EXACTLY
//-----------------------------------------------------------------------------------

int minDistance(int dist[], bool visited[])
{
    int min = INT_MAX, min_index;
    for (int v = 0; v < V; v++)
        if (visited[v] == false && dist[v] <= min)
            min = dist[v], min_index = v;
 
    return min_index;
}



void dijkstra(int graph[V][V], int dist[], int src)
{
    bool visited[V]; 

    for (int i = 0; i < V; i++)
        dist[i] = INT_MAX, visited[i] = false;

    dist[src] = 0;

    for (int count = 0; count < V - 1; count++) {
        int u = minDistance(dist, visited);

        visited[u] = true;
        
        for (int v = 0; v < V; v++)

            if (!visited[v] && graph[u][v] && dist[u] != INT_MAX && dist[u] + graph[u][v] < dist[v])
                	dist[v] = dist[u] + graph[u][v];
    }
}

//-----------------------------------------------------------------------------------

int minKey(int distanceP[], bool visitedP[])
{
	int min = INT_MAX, min_index;

	for (int v = 0; v < V1; v++)
		if (visitedP[v] == false && distanceP[v] < min)
			min = distanceP[v], min_index = v;

	return min_index;
}

void printMST(int parent[], int graph[V1][V1])
{
	cout << "Edge \tWeight\n";
	for (int i = 1; i < V1; i++)
		cout << parent[i] << " - " << i << " \t"
			<< graph[i][parent[i]] << " \n";
}

void prims(int graph[V1][V1], int distanceP[])
{
	int parent[V1];
	bool visitedP[V1];

	for (int i = 0; i < V1; i++)
		distanceP[i] = INT_MAX, visitedP[i] = false;

	distanceP[0] = 0;
	parent[0] = -1; 

	for (int count = 0; count < V1 - 1; count++) {

		int u = minKey(distanceP, visitedP);

		visitedP[u] = true;

		for (int v = 0; v < V1; v++)

			if (graph[u][v] && visitedP[v] == false && graph[u][v] < distanceP[v])
				parent[v] = u, distanceP[v] = graph[u][v];
	}

}






//-----------------------------------------------------------------------------------


string CityName[] = {"WareHouse", "Islamabad", "Lahore", "Karachi", "Multan", "Peshawar", "Quetta", "Abbotabad", "Skardu", "Gawadar", "Liaquat Bagh"};

string Abbotabad[]={"Abbotabad", "Comsats Atd", "PMA", "PC Hotel", "Ayub Medical College", "Fawara Chowk"};

string Islamabad[]={"Islamabad", "I-8" ,"Askari-14", "F-10", "F-7", "H-12"};

string Lahore[]={"Lahore", "Johar Town", "Garden Town", "DHA", "Model Town", "Comsats Lahore"};

string Karachi[]={"karachi", "Bharia Twon", "North Nazimabad", "Defence", "Clifton", "Liyari"};

int graph[V][V]={   {0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 3},   //Warehouse
					{4, 0, 0, 0, 0, 0, 0, 6, 0, 0, 2},	 //Islamabad
					{0, 0, 0, 0, 9, 4, 0, 0, 0, 0, 11},	 //Lahore
					{0, 0, 0, 0, 1, 0, 0, 0, 16, 5, 0},	 //Karachi
					{0, 0, 9, 1, 0, 8, 13, 0, 10, 6, 0}, //Multan	
					{0, 0, 4, 0, 8, 0, 0, 3, 17, 0, 7},	 //Peshawar
					{0, 0, 0, 0, 13, 0, 0, 0, 0, 0, 7},	 //Quetta
					{0, 6, 0, 0, 0, 3, 0, 0, 5, 0, 0},	 //Abbotabad
					{0, 0, 0, 16, 10, 17, 0, 5, 0, 0, 0},//Skardu
					{0, 0, 0, 5, 6, 0, 0, 0, 0, 0, 0},	 //Gawadar
					{3, 2, 11, 0, 0, 7, 7, 0, 0, 0, 0}  };//Liaquat Bhag
					
//----------------------Abbotabad--------------------------------				
int AtdGraph[V1][V1]={ 	{ 0, 4, 4, 0, 0, 0 },
						{ 4, 0, 2, 0, 0, 0 },   //comsats
						{ 4, 2, 0, 3, 2, 4 },	//PMA
						{ 0, 0, 3, 0, 0, 3 },	//PC
						{ 0, 0, 2, 0, 0, 3 },	//Ayub
						{ 0, 0, 4, 3, 3, 0 } };	//Fawara
						
//---------------------Islamabad------------------------------------
int IsbGraph[V1][V1]={ 	{ 0, 4, 0, 2, 0, 0 },
						{ 4, 0, 3, 1, 0, 6 },	//I-8
						{ 0, 3, 0, 4, 0, 7 },	//Askari
						{ 2, 1, 4, 0, 9, 0 },	//F-10
						{ 0, 0, 0, 9, 0, 5 },	//F-7
						{ 0, 6, 7, 0, 5, 0 } };	//H-12

//-----------------------Lahore---------------------------------------
int LhrGraph[V1][V1]={ 	{ 0, 9, 15, 6, 0, 0 },
						{ 9, 0, 7, 0, 0, 8 },
						{ 15, 7, 0, 8, 9, 5 },
						{ 6, 0, 8, 0, 11, 0 },
						{ 0, 0, 9, 11, 0, 0 },
						{ 0, 8, 5, 0, 0, 0 } };	//Comsats Lahore

//----------------------Karachi----------------------------------------
int KarGraph[V1][V1]={ 	{ 0, 6, 3, 0, 0, 1 },
						{ 6, 0, 0, 2, 0, 5 },	//Bharia Town
						{ 3, 0, 0, 0, 3, 5 },	//North Nazimabad
						{ 0, 2, 0, 0, 6, 4 },	//Defence
						{ 0, 0, 3, 6, 0, 6 },	//Clifton
						{ 1, 5, 5, 4, 6, 0 } };	//Liyari

//----------------------------------------------------------------------------------

int city(){
	int opt;
	cout << "\nThe delivery is available for following Areas : \n" << endl;
	
	cout<<"\n---------------------------------";
	cout<<"\n |CITY CODE |        City       |";
	cout<<"\n---------------------------------";
    cout<<"\n |     1    |    Islamabad      |"<<endl;
    cout<<"\n |     2    |    Lahore         |"<<endl;
    cout<<"\n |     3    |    Karachi        |"<<endl;
	cout<<"\n |     4    |    Multan         |"<<endl;
    cout<<"\n |     5    |    Peshawar       |"<<endl;
    cout<<"\n |     6    |    Quetta         |"<<endl;
    cout<<"\n |     7    |    Abbotabad      |"<<endl;
    cout<<"\n |     8    |    Skardu         |"<<endl;
	cout<<"\n |     9    |    Gawadar        |"<<endl;
    cout<<"\n |    10    |    Liaquat Bhag   |"<<endl;
    cout<<"---------------------------------\n"<<endl;

    

	cout << "Enter your option :" << endl;
    cin >> opt;
    return opt;
}




int isb(){
	int opt;
	cout << "\nThe delivery is available for following Areas in Islamabad: " << endl;
    
    cout<<"\n---------------------------------";
	cout<<"\n |CITY CODE |        AREA       |";
	cout<<"\n---------------------------------";
    cout<<"\n |     1    |    I-8            |"<<endl;
    cout<<"\n |     2    |    Askari-14      |"<<endl;
    cout<<"\n |     3    |    F-10           |"<<endl;
	cout<<"\n |     4    |    F-7            |"<<endl;
    cout<<"\n |     5    |    H-12           |"<<endl;
    cout<<"---------------------------------\n"<<endl;
    
    
    cout << "Enter your option :" << endl;
    cin >> opt;
    return opt;
                              
}

int Atd(){
	int opt;
	cout << "\nThe delivery is available for following Areas in Abbotabad: " << endl;
	
	cout<<"\n---------------------------------";
	cout<<"\n |CITY CODE |        AREA       |";
	cout<<"\n---------------------------------";
    cout<<"\n |     1    |    Comsats Atd    |"<<endl;
    cout<<"\n |     2    |    PMA            |"<<endl;
    cout<<"\n |     3    |    PC-Hotel       |"<<endl;
	cout<<"\n |     4    |    Ayub Medical   |"<<endl;
    cout<<"\n |     5    |    Fawara Chowk   |"<<endl;
    cout<<"---------------------------------\n"<<endl;
    
    cout << "Enter your option :" << endl;
    cin >> opt;
    return opt;
                              
}

int Lhr(){
	int opt;
	cout << "\nThe delivery is available for following Areas in Lahore: " << endl;
	
	cout<<"\n---------------------------------";
	cout<<"\n |CITY CODE |        AREA       |";
	cout<<"\n---------------------------------";
    cout<<"\n |     1    |    Johar Town     |"<<endl;
    cout<<"\n |     2    |    Garden Town    |"<<endl;
    cout<<"\n |     3    |    DHA            |"<<endl;
	cout<<"\n |     4    |    Model Town     |"<<endl;
    cout<<"\n |     5    |    Comsats LHR    |"<<endl;
    cout<<"---------------------------------\n"<<endl;
	
    
    cout << "Enter your option :" << endl;
    cin >> opt;
    return opt;
                              
}

int Kar(){
	int opt;
	cout << "\nThe delivery is available for following Areas in Karachi: " << endl;
	
	cout<<"\n---------------------------------";
	cout<<"\n |CITY CODE |        AREA       |";
	cout<<"\n---------------------------------";
    cout<<"\n |     1    |    Bharia Town    |"<<endl;
    cout<<"\n |     2    |    North Nazimabad|"<<endl;
    cout<<"\n |     3    |    Defence        |"<<endl;
	cout<<"\n |     4    |    Clifton        |"<<endl;
    cout<<"\n |     5    |    Liyari         |"<<endl;
    cout<<"---------------------------------\n"<<endl;
    
    cout << "Enter your option :" << endl;
    cin >> opt;
    return opt;
                              
}


int FurthurArea(int option){
	int opt;
	switch(option){
			
			case 1: 
			{
				prims(IsbGraph,distanceP);
				opt=isb();
				addressF=Islamabad[opt-1];
			}
			break;
			
			case 2:
			{
				prims(LhrGraph,distanceP);
				opt=Lhr();
				addressF=Lahore[opt-1];
			}
			break;
			
			case 3:
			{
				prims(KarGraph,distanceP);
				opt=Kar();
				addressF=Karachi[opt-1];
			}
			break;
			
			case 7:
			{
				prims(AtdGraph,distanceP);
				opt=Atd();
				addressF=Abbotabad[opt-1];
			}
			break;
		}
		
	return opt;
}

//---------------------------------------------------------------------------------------------

#endif