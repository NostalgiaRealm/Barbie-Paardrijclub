
/* ==== FUN_50007f50 @ 50007f50 ==== 
 * signature: undefined4 __stdcall FUN_50007f50(int param_1, undefined4 param_2)
 * body: 50007f50-50007f8f
 */

undefined4 FUN_50007f50(int param_1,undefined4 param_2)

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
  uVar2 = FUN_5003d740(iVar1,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


