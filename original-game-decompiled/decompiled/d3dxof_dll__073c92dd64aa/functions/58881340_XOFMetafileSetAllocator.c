
/* ==== XOFMetafileSetAllocator @ 58881340 ==== 
 * signature: uint __stdcall XOFMetafileSetAllocator(undefined * param_1, undefined * param_2, undefined * param_3)
 * body: 58881340-588813bc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint XOFMetafileSetAllocator(undefined *param_1,undefined *param_2,undefined *param_3)

{
  uint uVar1;
  
                    /* 0x1340  3  XOFMetafileSetAllocator */
  EnterCriticalSection(DAT_5889c56c);
  if (DAT_588971a0 == 0) {
    FUN_58885ad0(param_1,param_2,param_3);
    _DAT_588970a0 = 0;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x9980000;
  }
  _DAT_588970a0 = FUN_58884ff0(0x11);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}


