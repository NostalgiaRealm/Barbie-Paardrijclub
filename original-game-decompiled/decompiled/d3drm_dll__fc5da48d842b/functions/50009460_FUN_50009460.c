
/* ==== FUN_50009460 @ 50009460 ==== 
 * signature: uint __stdcall FUN_50009460(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 50009460-500094aa
 */

uint FUN_50009460(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003f310(iVar2,param_2,param_3,param_4);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


