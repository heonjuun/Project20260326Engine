#include<iostream>
#include"Player.h"
#include "Engine.h"
#include"Actor.h"

#include<fstream>//파일 리드 라이트하는 라이브러리
using namespace std;
int main()
{
	ifstream MapStream("Level01.umap");

	char Data;
	while (!MapStream.eof())
	{
		MapStream.read(&Data, 1);
		cout << Data << endl;
	}
	

	/*UEngine* MyEngine = new UEngine();
	
	MyEngine->Initialize();
	MyEngine->GetWorld()->Load("Level01.umap");
	MyEngine->Run();
	

	delete MyEngine;*/
	//MyEngine->Terminate();
		

	//AActor* Monster = new APlayer();
	//AActor* MyPlayer = new APlayer();//자료형을 부모클래스인AActor로 쓰면 액터의 포인터형 
	////소멸할때 액터만 소멸시키는데 자식 소멸자도 가상함수를 붙인다.


	////Down Casting 동적 변환
	//APlayer* Player = dynamic_cast<APlayer*>(MyPlayer);
	////다이나믹 캐스트:동적 형변환 언리얼에서 cast_to 하는 개념

	//
	//if (Player) //플레이어가 있을때만 이동작을 수행시켜주세여
	//{
	//	Player->ApplyDamage(Monster);
	//}
	//

	//delete MyPlayer;
	return 0;
}