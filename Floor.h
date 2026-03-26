#pragma once
#include"Actor.h"
class Floor : public AActor
{
public:
	Floor(int InXScale=30,int InYScale=30, char InMesh='F');
	virtual ~Floor();
	virtual void BeginPlay() override;
	virtual void Tick() override;
	virtual void Render() override;


};

