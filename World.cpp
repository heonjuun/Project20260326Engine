#include "World.h"
#include"Actor.h"
#include "Goal.h"
#include "Monster.h"
#include "Wall.h"
#include"Player.h"
UWorld::UWorld()
{
}

UWorld::~UWorld()
{
	for (auto Actor : Actors)
	{
		delete Actor;
	}
	Actors.clear();
}
void UWorld::Load(std::string MapName)
{

	SpawnActor<APlayer>();
	SpawnActor<AGoal>();
	SpawnActor<AMonster>();
	SpawnActor<Wall>();

}


void UWorld::Tick()
{
	for (auto Actor : Actors)
	{
		Actor->Tick();
	}

}
void UWorld::Render()
{
	for (auto Actor : Actors)
	{
		Actor->Render();
	}
}
