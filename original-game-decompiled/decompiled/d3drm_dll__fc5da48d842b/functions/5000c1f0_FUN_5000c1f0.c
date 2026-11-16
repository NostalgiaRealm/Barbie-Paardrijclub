
/* ==== FUN_5000c1f0 @ 5000c1f0 ==== 
 * signature: uint __stdcall FUN_5000c1f0(int param_1)
 * body: 5000c1f0-5000c22a
 */

uint FUN_5000c1f0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  EnterCriticalSection(DAT_50051a70);
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar2 = FUN_5002dc10(iVar1);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


