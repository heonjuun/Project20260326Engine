#pragma once
#include"Actor.h"
class Wall: public AActor
{
public:
	Wall(int InXScale=0, int InYScale=0,char InMesh='*');
	virtual ~Wall();
	virtual void BeginPlay() override;
	virtual void Tick() override;
	virtual void Render() override;

};

