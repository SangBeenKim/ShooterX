#include "Game/SXGameInstance.h"
#include "Kismet/KismetSystemLibrary.h"
#include "JsonObjectConverter.h"
#include "UObject/SavePackage.h"

USXGameInstance::USXGameInstance()
{
	Name = TEXT("STGameInstance's Class Default Object");
}

void USXGameInstance::Init()
{
	Super::Init();
}

void USXGameInstance::Shutdown()
{
	Super::Shutdown();
}
