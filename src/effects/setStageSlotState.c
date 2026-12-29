#include "common.h"

extern s32 stageSlotState;

/* Sets the stage slot state. initHudDisplay sets it to 1 once the HUD digit objects exist. */
void setStageSlotState(s32 state) {
    stageSlotState = state;
}
