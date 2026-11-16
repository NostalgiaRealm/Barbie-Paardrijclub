
/* ==== FUN_beb0a450 @ beb0a450 ==== 
 * signature: undefined __stdcall FUN_beb0a450(undefined4 param_1, int param_2, int param_3)
 * body: beb0a450-beb0a486
 */

void FUN_beb0a450(undefined4 param_1,int param_2,int param_3)

{
  if ((param_2 == 0x3c0) && (*(int *)(param_3 + 0x9c) != 0)) {
    InterlockedIncrement((LONG *)(param_3 + 0x10));
    SetEvent(*(HANDLE *)(param_3 + 0x9c));
  }
  return;
}


