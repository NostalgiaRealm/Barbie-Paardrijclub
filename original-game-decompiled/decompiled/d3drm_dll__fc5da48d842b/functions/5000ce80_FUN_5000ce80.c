
/* ==== FUN_5000ce80 @ 5000ce80 ==== 
 * signature: undefined4 __stdcall FUN_5000ce80(int param_1)
 * body: 5000ce80-5000ceba
 */

undefined4 FUN_5000ce80(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  EnterCriticalSection(DAT_50051a70);
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar2 = FUN_50024b80(iVar1);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


