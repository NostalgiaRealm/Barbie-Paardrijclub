
/* ==== FUN_500084f0 @ 500084f0 ==== 
 * signature: uint __stdcall FUN_500084f0(int param_1, int param_2, undefined4 param_3, uint param_4)
 * body: 500084f0-50008537
 */

uint FUN_500084f0(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 8);
  }
  uVar1 = FUN_50002ff0(iVar2,param_2,param_3,param_4);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


