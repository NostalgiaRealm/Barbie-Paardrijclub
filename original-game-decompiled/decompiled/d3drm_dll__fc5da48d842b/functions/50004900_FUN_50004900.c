
/* ==== FUN_50004900 @ 50004900 ==== 
 * signature: int __stdcall FUN_50004900(int param_1)
 * body: 50004900-5000493a
 */

int FUN_50004900(int param_1)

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


