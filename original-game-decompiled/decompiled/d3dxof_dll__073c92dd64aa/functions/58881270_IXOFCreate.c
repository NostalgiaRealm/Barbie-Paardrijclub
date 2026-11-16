
/* ==== IXOFCreate @ 58881270 ==== 
 * signature: uint __stdcall IXOFCreate(undefined4 * param_1)
 * body: 58881270-5888133d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint IXOFCreate(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *local_4;
  
                    /* 0x1270  1  IXOFCreate */
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == (undefined4 *)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  iVar1 = FUN_588859f0((int *)&local_4,8);
  if (iVar1 != 0) {
    _DAT_588970a0 = FUN_58884fe0();
    uVar2 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
    LeaveCriticalSection(DAT_5889c56c);
    return uVar2 | 0x9980000;
  }
  *local_4 = &PTR_FUN_588971a8;
  local_4[1] = 1;
  *param_1 = local_4;
  DAT_588971a0 = DAT_588971a0 + 1;
  _DAT_588970a0 = 0;
  LeaveCriticalSection(DAT_5889c56c);
  return 0x9980000;
}


