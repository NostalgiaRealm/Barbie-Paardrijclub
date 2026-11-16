
/* ==== FUN_58882d50 @ 58882d50 ==== 
 * signature: undefined4 __stdcall FUN_58882d50(int param_1)
 * body: 58882d50-58882daf
 */

undefined4 FUN_58882d50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    FUN_58884ff0(1);
    LeaveCriticalSection(DAT_5889c56c);
    return 0;
  }
  FUN_58886370(*(int *)(param_1 + 4));
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
  }
  uVar2 = FUN_58886390(iVar1);
  LeaveCriticalSection(DAT_5889c56c);
  return uVar2;
}


