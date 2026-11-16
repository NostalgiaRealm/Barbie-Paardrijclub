
/* ==== FUN_500076f0 @ 500076f0 ==== 
 * signature: undefined4 __stdcall FUN_500076f0(int param_1)
 * body: 500076f0-5000772a
 */

undefined4 FUN_500076f0(int param_1)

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
  uVar2 = FUN_5003b4b0(iVar1);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


