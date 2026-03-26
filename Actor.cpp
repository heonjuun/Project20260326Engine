#include "Actor.h"
#include<iostream>
#include<Windows.h>
AActor::AActor(int Inx, int InY, char InMesh):X(Inx),Y(InY),Mesh(InMesh)
{
	//std::cout << "액터 생성자" << std::endl;
}
AActor::~AActor()
{
	//std::cout << "액터 소멸자" << std::endl;

}
void AActor::BeginPlay()
{

}
void AActor::Tick()
{

}
void AActor::Render()
{
	COORD Coordinate;
	Coordinate.X = X;
	Coordinate.Y = Y;
	
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), Coordinate);
	std::cout << Mesh;
}

void AActor::SetActorLocation(int NewX, int NewY)
{
}
