
/* ==== FUN_5000c3a0 @ 5000c3a0 ==== 
 * signature: undefined4 __stdcall FUN_5000c3a0(int param_1, int param_2, int param_3)
 * body: 5000c3a0-5000c3e6
 */

undefined4 FUN_5000c3a0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5002d810(iVar2,param_2,param_3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


