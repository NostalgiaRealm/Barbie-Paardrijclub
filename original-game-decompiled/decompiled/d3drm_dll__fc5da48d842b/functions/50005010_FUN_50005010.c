
/* ==== FUN_50005010 @ 50005010 ==== 
 * signature: int __stdcall FUN_50005010(int param_1)
 * body: 50005010-5000504a
 */

int FUN_50005010(int param_1)

{
  int iVar1;
  
  EnterCriticalSection(DAT_50051a70);
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  iVar1 = FUN_50036120(iVar1);
  LeaveCriticalSection(DAT_50051a70);
  return iVar1;
}


