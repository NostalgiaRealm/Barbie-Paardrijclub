
/* ==== FUN_5445d150 @ 5445d150 ==== 
 * signature: undefined __cdecl FUN_5445d150(UINT param_1, int param_2, int param_3)
 * body: 5445d150-5445d1dc
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drg16f_dll__914b5b4d5007/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5445d150; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drg16f_dll__914b5b4d5007/termination-fragment-evidence.json;
   original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5445d150;
   retain original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_5445d150(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_5445d1e0();
  DAT_544727fc = 1;
  DAT_544727f8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_54476c38 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_54476c34 + -4), DAT_54476c38 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_54476c38 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_54470014,(undefined4 *)&DAT_5447001c);
  }
  __initterm((undefined4 *)&DAT_54470020,(undefined4 *)&DAT_54470024);
  if (param_3 != 0) {
    FUN_5445d1f0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


