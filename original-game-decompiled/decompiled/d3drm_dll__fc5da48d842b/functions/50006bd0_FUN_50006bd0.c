
/* ==== FUN_50006bd0 @ 50006bd0 ==== 
 * signature: undefined4 __stdcall FUN_50006bd0(int param_1, undefined4 param_2)
 * body: 50006bd0-50006c0f
 */

undefined4 FUN_50006bd0(int param_1,undefined4 param_2)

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
  uVar2 = FUN_5003d620(iVar1,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


