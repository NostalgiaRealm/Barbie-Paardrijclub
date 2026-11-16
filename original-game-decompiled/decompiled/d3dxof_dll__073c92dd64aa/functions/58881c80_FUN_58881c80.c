
/* ==== FUN_58881c80 @ 58881c80 ==== 
 * signature: uint __stdcall FUN_58881c80(int param_1, uint param_2, LPCSTR param_3, undefined4 * param_4)
 * body: 58881c80-58881d47
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58881c80(int param_1,uint param_2,LPCSTR param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int local_4;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_4 == (undefined4 *)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  *param_4 = 0;
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  uVar1 = FUN_58886490(param_2,param_3,&local_4);
  if (uVar1 == 0) {
    uVar2 = FUN_58881b80(local_4);
    *param_4 = uVar2;
  }
  _DAT_588970a0 = uVar1;
  LeaveCriticalSection(DAT_5889c56c);
  return (uint)(uVar1 != 0) * -0x80000000 | uVar1 | 0x9980000;
}


