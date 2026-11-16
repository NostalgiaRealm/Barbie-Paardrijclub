
/* ==== FUN_50004d50 @ 50004d50 ==== 
 * signature: undefined4 __stdcall FUN_50004d50(int param_1, undefined4 param_2)
 * body: 50004d50-50004d90
 */

undefined4 FUN_50004d50(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_50036690(iVar2,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


