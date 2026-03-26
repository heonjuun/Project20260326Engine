#include "Engine.h"
#include"Actor.h"
#include"World.h"
#include<conio.h>

UEngine::UEngine()
{
	Initialize();
}

UEngine::~UEngine()
{
	Terminate();
}

void UEngine::Initialize()
{
	bIsRunning = true;
	World = new UWorld();
}

void UEngine::Terminate()
{
	delete World;
	World = nullptr;
}

void UEngine::Run()
{
	while (bIsRunning)
	{
		//Input();
		Tick();
		Render();
	}
}

void UEngine::Input()
{
	int Keycode=_getch();
}

void UEngine::Tick()
{
	World->Tick();
	//for (auto Actor : actors)
	//{
	//	Actor->Tick();
	//}
}

void UEngine::Render()
{
	World->Render();
}
