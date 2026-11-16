
/* ==== FUN_50005d70 @ 50005d70 ==== 
 * signature: uint __stdcall FUN_50005d70(int param_1, int param_2, undefined4 param_3)
 * body: 50005d70-50005db3
 */

uint FUN_50005d70(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 8);
  }
  uVar1 = FUN_50002f30(iVar2,param_2,param_3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


