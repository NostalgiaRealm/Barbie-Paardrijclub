
/* ==== FUN_58881eb0 @ 58881eb0 ==== 
 * signature: uint __stdcall FUN_58881eb0(int param_1, int * param_2)
 * body: 58881eb0-58881f5d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58881eb0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_2 == (int *)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  *param_2 = 0;
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  iVar1 = FUN_58885090();
  *param_2 = iVar1;
  if (iVar1 == 0) {
    _DAT_588970a0 = FUN_58884fe0();
    uVar2 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0 | 0x9980000;
  }
  else {
    _DAT_588970a0 = 0;
    uVar2 = 0x9980000;
  }
  LeaveCriticalSection(DAT_5889c56c);
  return uVar2;
}


