

#pragma once

#include "CoreMinimal.h"

/**
 * 
 */
class ULTGAMEDEVCOURSE_API DebugFunctionLibrary
{
public:
	static void PrintToScreen(const FString& TextToPrint, float Duration = 5.f, const FColor& PrintColor = FColor::Cyan);
};
