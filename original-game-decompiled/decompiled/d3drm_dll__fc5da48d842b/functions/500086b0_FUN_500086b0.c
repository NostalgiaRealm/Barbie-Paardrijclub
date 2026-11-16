
/* ==== FUN_500086b0 @ 500086b0 ==== 
 * signature: int __stdcall FUN_500086b0(int param_1)
 * body: 500086b0-500086ea
 */

int FUN_500086b0(int param_1)

{
  int iVar1;
  
  EnterCriticalSection(DAT_50051a70);
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  iVar1 = FUN_5003bed0(iVar1);
  LeaveCriticalSection(DAT_50051a70);
  return iVar1;
}


