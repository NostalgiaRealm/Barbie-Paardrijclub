
/* ==== FUN_50009290 @ 50009290 ==== 
 * signature: uint __stdcall FUN_50009290(int param_1, uint param_2)
 * body: 50009290-500092d0
 */

uint FUN_50009290(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003e8a0(iVar2,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


