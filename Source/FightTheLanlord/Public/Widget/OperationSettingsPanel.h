
#pragma once

#include "CoreMinimal.h"
#include "Widget/WidgetBase.h"
#include "OperationSettingsPanel.generated.h"


//class UComboBoxString;
class USlider;
class UCheckBox;
class UImage;
class USizeBox;
class UTexture2D;
class UTextBlockWidget;
class UButton;
class UWidgetAnimation;


UCLASS()
class FIGHTTHELANLORD_API UOperationSettingsPanel : public UWidgetBase
{
	GENERATED_BODY()

public:
	virtual void NativeConstruct() override;
	virtual void NativePreConstruct() override;
	virtual void NativeDestruct() override;
	virtual void NativeOnInitialized() override;
	virtual void OnAnimationFinished_Implementation(const UWidgetAnimation* Animation) override;
public:



};
