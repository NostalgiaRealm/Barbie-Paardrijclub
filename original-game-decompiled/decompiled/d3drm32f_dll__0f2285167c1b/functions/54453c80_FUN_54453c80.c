
/* ==== FUN_54453c80 @ 54453c80 ==== 
 * signature: undefined __cdecl FUN_54453c80(UINT param_1, int param_2, int param_3)
 * body: 54453c80-54453d0c
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drm32f_dll__0f2285167c1b/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 54453c80; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drm32f_dll__0f2285167c1b/termination-fragment-evidence.json;
   original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 54453c80;
   retain original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_54453c80(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_54453d10();
  DAT_5445d728 = 1;
  DAT_5445d724 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_5445fff8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_5445fff4 + -4), DAT_5445fff8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_5445fff8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_5445b014,(undefined4 *)&DAT_5445b01c);
  }
  __initterm((undefined4 *)&DAT_5445b020,(undefined4 *)&DAT_5445b024);
  if (param_3 != 0) {
    FUN_54453d20();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


