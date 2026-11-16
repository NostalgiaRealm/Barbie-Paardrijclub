
/* ==== FUN_500067f0 @ 500067f0 ==== 
 * signature: uint __stdcall FUN_500067f0(int param_1, int param_2)
 * body: 500067f0-5000683e
 */

uint FUN_500067f0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  EnterCriticalSection(DAT_50051a70);
  iVar3 = 0;
  if (param_2 != 0) {
    iVar3 = *(int *)(*(int *)(param_2 + 8) + 0xc);
  }
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar2 = FUN_5003c330(iVar1,iVar3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


