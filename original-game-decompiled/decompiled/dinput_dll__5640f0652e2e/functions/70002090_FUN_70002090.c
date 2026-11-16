
/* ==== FUN_70002090 @ 70002090 ==== 
 * signature: undefined __stdcall FUN_70002090(int param_1)
 * body: 70002090-700020a4
 */

void FUN_70002090(int param_1)

{
  if (*(HANDLE *)(param_1 + 0x20) != (HANDLE)0x0) {
    SetEvent(*(HANDLE *)(param_1 + 0x20));
  }
  return;
}


