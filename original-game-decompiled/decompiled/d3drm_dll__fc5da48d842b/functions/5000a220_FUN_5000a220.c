
/* ==== FUN_5000a220 @ 5000a220 ==== 
 * signature: undefined4 __stdcall FUN_5000a220(int param_1)
 * body: 5000a220-5000a26a
 */

undefined4 FUN_5000a220(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_50019a50(iVar2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


