
/* ==== FUN_588814e0 @ 588814e0 ==== 
 * signature: int __stdcall FUN_588814e0(undefined4 * param_1)
 * body: 588814e0-5888152d
 */

int FUN_588814e0(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  EnterCriticalSection(DAT_5889c56c);
  iVar1 = param_1[1] + -1;
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    *param_1 = 0;
    FUN_58885ab0((int)param_1);
    DAT_588971a0 = DAT_588971a0 + -1;
  }
  LeaveCriticalSection(DAT_5889c56c);
  return iVar1;
}


