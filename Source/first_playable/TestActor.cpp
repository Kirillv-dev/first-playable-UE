// Fill out your copyright notice in the Description page of Project Settings.


#include "TestActor.h"

// Sets default values
ATestActor::ATestActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;



	MyCollisionComponent = CreateDefaultSubobject<USphereComponent>(TEXT("MySphereCollision"));
	RootComponent = MyCollisionComponent; // установка корневого компонента

	MyMeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MyStaticMeshComponent"));
	MyMeshComponent->SetupAttachment(MyCollisionComponent); // знак -> это обращение к указателю, происходи прикрепление, как происходило прикрепление camera к springArm

	static ConstructorHelpers::FObjectFinder<UStaticMesh> MyMeshAsset(TEXT("/Game/Fab/Medicine_Pouch_-_PBR_Game_Ready_Asset/medicine_pouch_pbr_game_ready_asset/StaticMeshes/healthPack.healthPack"));
	// static - существование на прояжение всего цикла программы, чтобы не искать занво
	MyMeshComponent->SetStaticMesh(MyMeshAsset.Object); // знак -> это обращение к указателю


	//MyCameraComponent = CreateDefaultSubobject<UCameraComponent>(TEXT("MyCameraComponent"));
	//MyCameraComponent->SetupAttachment(MyCollisionComponent); // знак -> это обращение к указателю
}

// Called when the game starts or when spawned
void ATestActor::BeginPlay()
{
	Super::BeginPlay();	


	// без задержки
	// GetWorld()->GetTimerManager().SetTimer(MyRotationTimer, this, &ATestActor::Func_Rotation, 0.016f, true); // получение текущего уровня
	GetWorld()->GetTimerManager().SetTimer(MyRotationTimer, this, &ATestActor::Func_Rotation, 0.016f, true, 3.f); // получение текущего уровня
	// &ATestActor::Func_Rotation - это операция взятия адреса, в данном случае взятие адреса функции Func_Rotation
	
} 

// Called every frame
void ATestActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	// Func_Rotation(DeltaTime);

}

void ATestActor::printSomething()
{
}

void ATestActor::Func_Rotation()
{
	// Используем фиксированное значение для вращения
	FRotator NewRotation = GetActorRotation();
	NewRotation.Yaw += RotationSpeed * 0.016f; // ~60 FPS
	SetActorRotation(NewRotation);
}

