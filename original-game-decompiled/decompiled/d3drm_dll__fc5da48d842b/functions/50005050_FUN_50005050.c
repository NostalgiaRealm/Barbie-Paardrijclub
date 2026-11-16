
/* ==== FUN_50005050 @ 50005050 ==== 
 * signature: undefined4 __stdcall FUN_50005050(int param_1)
 * body: 50005050-5000508a
 */

undefined4 FUN_50005050(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  EnterCriticalSection(DAT_50051a70);
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar2 = FUN_50036450(iVar1);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


