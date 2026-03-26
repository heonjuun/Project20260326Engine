#include "Player.h"
APlayer::APlayer(int InX, int InY, char InMesh)
{
	X = InX;
	Y = InY;
	Mesh = InMesh;
}

APlayer::~APlayer()
{
	//std::cout << "플레이어소멸자" << std::endl;
}

void APlayer::BeginPlay()
{
}

void APlayer::Tick()
{
}

void APlayer::Render()
{

}

void APlayer::ApplyDamage(AActor* Other)
{
	//std::cout << "attacking" << std::endl;
}

