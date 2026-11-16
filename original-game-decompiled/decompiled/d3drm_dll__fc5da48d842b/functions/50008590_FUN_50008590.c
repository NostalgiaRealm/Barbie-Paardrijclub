
/* ==== FUN_50008590 @ 50008590 ==== 
 * signature: uint __stdcall FUN_50008590(int param_1)
 * body: 50008590-500085ca
 */

uint FUN_50008590(int param_1)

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
  uVar2 = FUN_5003b970(iVar1);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


