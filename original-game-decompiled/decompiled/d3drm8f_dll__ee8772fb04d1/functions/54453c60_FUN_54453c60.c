
/* ==== FUN_54453c60 @ 54453c60 ==== 
 * signature: undefined __cdecl FUN_54453c60(UINT param_1, int param_2, int param_3)
 * body: 54453c60-54453cec
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drm8f_dll__ee8772fb04d1/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 54453c60; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drm8f_dll__ee8772fb04d1/termination-fragment-evidence.json; original
   detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 54453c60; retain
   original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_54453c60(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_54453cf0();
  DAT_5449a728 = 1;
  DAT_5449a724 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_5449cff8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_5449cff4 + -4), DAT_5449cff8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_5449cff8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_54498014,(undefined4 *)&DAT_5449801c);
  }
  __initterm((undefined4 *)&DAT_54498020,(undefined4 *)&DAT_54498024);
  if (param_3 != 0) {
    FUN_54453d00();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


