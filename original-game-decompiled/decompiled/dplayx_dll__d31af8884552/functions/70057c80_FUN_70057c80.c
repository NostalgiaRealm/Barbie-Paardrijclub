
/* ==== FUN_70057c80 @ 70057c80 ==== 
 * signature: undefined4 __stdcall FUN_70057c80(void)
 * body: 70057c80-70057cd0
 */

undefined4 FUN_70057c80(void)

{
  int iVar1;
  
  DAT_700676dc = (HMODULE)FUN_700449a0(u_advapi32_dll_700676f0);
  if (DAT_700676dc == (HMODULE)0x0) {
    return 0x8877080c;
  }
  iVar1 = FUN_7005a1e0(DAT_700676dc);
  if (iVar1 == 0) {
    if (DAT_700676dc != (HMODULE)0x0) {
      FreeLibrary(DAT_700676dc);
      DAT_700676dc = (HMODULE)0x0;
    }
    return 0x8877080c;
  }
  return 0;
}


