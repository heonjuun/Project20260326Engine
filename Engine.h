#pragma once
#include<vector>
#include"World.h"
class Uworld;
class AActor;
class UEngine
{
public:
	UEngine();
	~UEngine();

	void Initialize();
	void Terminate();
	void Run();
	inline UWorld* GetWorld()
	{
		return World;
	}

	//template<typename T>
	//void SpawnActor(const AActor* NewActor);
	// std::vector<AActor*> GetAllActorOfTag();
protected:
	void Input();
	void Tick();
	void Render();
	std::vector<AActor*> actors;
	class UWorld* World;

	//언리얼에서는 한비트만 쓰는유형
	int bIsRunning : 1;

};

