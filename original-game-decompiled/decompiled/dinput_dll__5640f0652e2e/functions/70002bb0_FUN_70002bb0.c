
/* ==== FUN_70002bb0 @ 70002bb0 ==== 
 * signature: undefined __stdcall FUN_70002bb0(void)
 * body: 70002bb0-70002bdd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_70002bb0(void)

{
  FUN_70001050();
  if (DAT_700103f4 != (HHOOK)0x0) {
    UnhookWindowsHookEx(DAT_700103f4);
    DAT_700103f4 = (HHOOK)0x0;
    _DAT_700103f0 = 0;
  }
  FUN_70001060();
  return;
}


