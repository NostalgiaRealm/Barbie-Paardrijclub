
/* ==== FUN_5000c530 @ 5000c530 ==== 
 * signature: undefined4 __stdcall FUN_5000c530(int param_1, int param_2)
 * body: 5000c530-5000c570
 */

undefined4 FUN_5000c530(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5002dba0(iVar2,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


