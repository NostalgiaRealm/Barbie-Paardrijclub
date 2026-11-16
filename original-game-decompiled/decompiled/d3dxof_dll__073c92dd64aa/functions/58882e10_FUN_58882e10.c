
/* ==== FUN_58882e10 @ 58882e10 ==== 
 * signature: undefined4 __stdcall FUN_58882e10(int param_1)
 * body: 58882e10-58882e5d
 */

undefined4 FUN_58882e10(int param_1)

{
  undefined4 uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    FUN_58884ff0(1);
    LeaveCriticalSection(DAT_5889c56c);
    return 0;
  }
  uVar1 = FUN_58886680(*(int *)(param_1 + 4));
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1;
}


