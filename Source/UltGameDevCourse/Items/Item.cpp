// Fill out your copyright notice in the Description page of Project Settings.


#include "Item.h"
#include "DebugFunctionLibrary.h"

// Sets default values
AItem::AItem()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AItem::BeginPlay()
{
	Super::BeginPlay();
	
	auto* World = GetWorld();
	if (World == nullptr)
		return;


	UE_LOG(LogTemp, Warning, TEXT("BeginPlay called!"));
	DrawDebugSphere(World, GetActorLocation(), 10.f, 8, FColor::Red);

	DebugFunctionLibrary::PrintToScreen(TEXT("Debugging Begin Play"));
}

// Called every frame
void AItem::Tick(float DeltaTime)
{

	UE_LOG(LogTemp, Verbose, TEXT("DeltaTime: %f"), DeltaTime);
	UE_LOG(LogTemp, Verbose, TEXT("Item Name: %s"), *GetName());
	Super::Tick(DeltaTime);

	//DebugFunctionLibrary::PrintToScreen(FString::Printf(TEXT("ItemName: %s, DeltaTime: %f"), *GetName(), DeltaTime));
}

