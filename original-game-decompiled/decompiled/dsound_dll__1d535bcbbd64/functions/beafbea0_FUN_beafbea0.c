
/* ==== FUN_beafbea0 @ beafbea0 ==== 
 * signature: undefined __stdcall FUN_beafbea0(undefined4 param_1, int param_2, int param_3)
 * body: beafbea0-beafbed9
 */

void FUN_beafbea0(undefined4 param_1,int param_2,int param_3)

{
  if ((param_2 == 0x3bd) && (*(int *)(param_3 + 0x1c8) != 0)) {
    InterlockedIncrement((LONG *)(param_3 + 0x154));
    SetEvent(*(HANDLE *)(param_3 + 0x1c8));
  }
  return;
}


