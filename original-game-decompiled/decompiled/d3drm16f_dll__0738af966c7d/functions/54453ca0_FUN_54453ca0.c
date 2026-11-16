
/* ==== FUN_54453ca0 @ 54453ca0 ==== 
 * signature: undefined __cdecl FUN_54453ca0(UINT param_1, int param_2, int param_3)
 * body: 54453ca0-54453d2c
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drm16f_dll__0738af966c7d/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 54453ca0; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drm16f_dll__0738af966c7d/termination-fragment-evidence.json;
   original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 54453ca0;
   retain original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_54453ca0(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_54453d30();
  DAT_5449b728 = 1;
  DAT_5449b724 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_5449dff8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_5449dff4 + -4), DAT_5449dff8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_5449dff8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_54499014,(undefined4 *)&DAT_5449901c);
  }
  __initterm((undefined4 *)&DAT_54499020,(undefined4 *)&DAT_54499024);
  if (param_3 != 0) {
    FUN_54453d40();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


