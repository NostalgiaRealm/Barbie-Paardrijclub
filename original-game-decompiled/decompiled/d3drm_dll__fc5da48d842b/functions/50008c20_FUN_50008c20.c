
/* ==== FUN_50008c20 @ 50008c20 ==== 
 * signature: undefined4 __stdcall FUN_50008c20(int param_1, int param_2)
 * body: 50008c20-50008c6f
 */

undefined4 FUN_50008c20(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5001bed0(iVar2,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


