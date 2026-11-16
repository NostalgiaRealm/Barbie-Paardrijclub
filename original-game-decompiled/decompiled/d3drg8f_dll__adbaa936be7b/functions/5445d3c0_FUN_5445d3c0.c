
/* ==== FUN_5445d3c0 @ 5445d3c0 ==== 
 * signature: undefined __cdecl FUN_5445d3c0(UINT param_1, int param_2, int param_3)
 * body: 5445d3c0-5445d44c
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drg8f_dll__adbaa936be7b/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5445d3c0; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drg8f_dll__adbaa936be7b/termination-fragment-evidence.json; original
   detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5445d3c0; retain
   original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_5445d3c0(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_5445d450();
  DAT_5447283c = 1;
  DAT_54472838 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_54476c78 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_54476c74 + -4), DAT_54476c78 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_54476c78 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_54470014,(undefined4 *)&DAT_5447001c);
  }
  __initterm((undefined4 *)&DAT_54470020,(undefined4 *)&DAT_54470024);
  if (param_3 != 0) {
    FUN_5445d460();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


