#include "Wall.h"
#include<iostream>
Wall::Wall(int InXScale, int InYScale, char InMesh)
{
	X = InXScale;
	Y = InYScale;
	Mesh = InMesh;
}

Wall::~Wall()
{
	
}

void Wall::BeginPlay()
{

}

void Wall::Tick()
{
}

void Wall::Render()
{
	////1. 맵 렌더
	////2. 캐릭터 몬스터 골 클래스 연동
	//for (int XScale = 0; XScale < 10; XScale++)
	//{
	//	for (int YScale = 0; YScale < 10; YScale++)
	//	{
	//		std::cout << Mesh << std::endl;
	//	}
	//}
	
}

