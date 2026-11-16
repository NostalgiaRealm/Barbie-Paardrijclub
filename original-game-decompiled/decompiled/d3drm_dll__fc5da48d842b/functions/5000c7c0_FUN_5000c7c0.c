
/* ==== FUN_5000c7c0 @ 5000c7c0 ==== 
 * signature: uint __stdcall FUN_5000c7c0(int param_1)
 * body: 5000c7c0-5000c7fa
 */

uint FUN_5000c7c0(int param_1)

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
  uVar2 = FUN_5002dcc0(iVar1);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


