


#include "DebugFunctionLibrary.h"


void DebugFunctionLibrary::PrintToScreen(const FString& TextToPrint, float Duration /*= 5.f*/, const FColor& PrintColor /*= FColor::Cyan*/)
{
	if (GEngine != nullptr)
	{
		GEngine->AddOnScreenDebugMessage(-1, Duration, PrintColor, TextToPrint);
	}
}
