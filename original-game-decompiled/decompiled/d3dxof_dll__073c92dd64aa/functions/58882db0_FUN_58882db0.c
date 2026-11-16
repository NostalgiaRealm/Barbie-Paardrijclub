
/* ==== FUN_58882db0 @ 58882db0 ==== 
 * signature: int __stdcall FUN_58882db0(int param_1)
 * body: 58882db0-58882e08
 */

int FUN_58882db0(int param_1)

{
  int iVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    FUN_58884ff0(1);
    LeaveCriticalSection(DAT_5889c56c);
    return 0;
  }
  iVar1 = FUN_58886390(*(int *)(param_1 + 4));
  (**(code **)(param_1 + 8))(param_1);
  LeaveCriticalSection(DAT_5889c56c);
  return iVar1 + -1;
}


