
/* ==== FUN_50005560 @ 50005560 ==== 
 * signature: undefined4 __stdcall FUN_50005560(int param_1, undefined4 param_2)
 * body: 50005560-500055a0
 */

undefined4 FUN_50005560(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_50038530(iVar2,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


