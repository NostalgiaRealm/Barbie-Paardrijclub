
/* ==== FUN_50009fa0 @ 50009fa0 ==== 
 * signature: uint __stdcall FUN_50009fa0(int param_1)
 * body: 50009fa0-50009fda
 */

uint FUN_50009fa0(int param_1)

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
  uVar2 = FUN_50017f60(iVar1);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


