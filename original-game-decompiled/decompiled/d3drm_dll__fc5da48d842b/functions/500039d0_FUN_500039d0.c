
/* ==== FUN_500039d0 @ 500039d0 ==== 
 * signature: int __stdcall FUN_500039d0(int param_1)
 * body: 500039d0-50003a0d
 */

int FUN_500039d0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  EnterCriticalSection(DAT_50051a70);
  if (param_1 == 0) {
    FUN_500134a0(0x8876030d);
  }
  else {
    iVar1 = *(int *)(param_1 + 4) + 1;
    *(int *)(param_1 + 4) = iVar1;
  }
  LeaveCriticalSection(DAT_50051a70);
  return iVar1;
}


