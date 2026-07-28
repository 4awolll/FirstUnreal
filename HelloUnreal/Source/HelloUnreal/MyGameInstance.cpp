#include "MyGameInstance.h"

UMyGameInstance::UMyGameInstance()
{
}

void UMyGameInstance::Init()
{
	Super::Init();
	UE_LOG(LogTemp, Log, TEXT("========================"));

	UClass* ClassRuntime = GetClass();
	UClass* ClassCompile = UMyGameInstance::StaticClass();
	check(ClassRuntime == ClassCompile);

	UE_LOG(LogTemp, Log, TEXT("학교를 담당하는 클래스 이름 : %s"), *ClassRuntime->GetName());

	UE_LOG(LogTemp, Log, TEXT("========================"));
#pragma region FString 
	/*
	UE_LOG(LogTemp, Log, TEXT("%s"), TEXT("Hello Unreal!"));

	TCHAR LogCharArray[] = TEXT("Hello Unreal");
	UE_LOG(LogTemp, Log, TEXT("%s"), LogCharArray);

	FString LogCharString = LogCharArray;
	UE_LOG(LogTemp, Log, TEXT("%s"), *LogCharString);

	const TCHAR* LongCharPtr = *LogCharString;
	TCHAR* LogCharDataPtr = LogCharString.GetCharArray().GetData();

	TCHAR LogCHarArrayWithSize[100];
	FCString::Strcpy(LogCHarArrayWithSize, LogCharString.Len(), *LogCharString);

	int32 Index = LogCharString.Find(TEXT("unreal"), ESearchCase::IgnoreCase);

	if (Index != INDEX_NONE)
	{
		FString TargetString = LogCharString.Mid(Index, 6);
		UE_LOG(LogTemp, Log, TEXT("Find Test : %s"), *TargetString);
	}

	FString Left, Right;
	if(LogCharString.Split(TEXT(" "), &Left, &Right))
	{
		UE_LOG(LogTemp, Log, TEXT("Split Test Left: %s 와 Right: %s"), *Left, *Right);
	}

	int32 IntValue = 32;
	float FloatValue = 3.14f;

	FString FlotIntString = FString::Printf(TEXT("IntValue: %d, FloatValue: %.2f"), IntValue, FloatValue);
	FString FloatString   = FString::SanitizeFloat(FloatValue);
	FString IntString	  = FString::FromInt(IntValue);

	UE_LOG(LogTemp, Log, TEXT("Printf Test : %s"		), *FlotIntString);
	UE_LOG(LogTemp, Log, TEXT("SanitizeFloat Test : %s"	), *FloatString);
	UE_LOG(LogTemp, Log, TEXT("FromInt Test : %s"		), *IntString);

	int32 IntValueFromString = FCString::Atoi(*IntString);
	float FloatValueFromString = FCString::Atof(*FloatString);
	FString FloatIntValue = FString::Printf(TEXT("Int:%d \nFloat:%f"), IntValue, FloatValue);
	*/
#pragma endregion
}