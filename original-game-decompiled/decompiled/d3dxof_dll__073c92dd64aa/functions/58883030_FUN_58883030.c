
/* ==== FUN_58883030 @ 58883030 ==== 
 * signature: undefined4 __stdcall FUN_58883030(int param_1)
 * body: 58883030-58883083
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_58883030(int param_1)

{
  undefined4 uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    _DAT_58897250 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  uVar1 = FUN_58885200(*(int *)(param_1 + 4));
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1;
}


