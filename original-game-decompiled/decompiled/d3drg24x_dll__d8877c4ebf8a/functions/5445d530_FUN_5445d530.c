
/* ==== FUN_5445d530 @ 5445d530 ==== 
 * signature: undefined __cdecl FUN_5445d530(UINT param_1, int param_2, int param_3)
 * body: 5445d530-5445d5bc
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drg24x_dll__d8877c4ebf8a/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5445d530; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drg24x_dll__d8877c4ebf8a/termination-fragment-evidence.json;
   original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5445d530;
   retain original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_5445d530(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_5445d5c0();
  DAT_544687fc = 1;
  DAT_544687f8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_5446cc38 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_5446cc34 + -4), DAT_5446cc38 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_5446cc38 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_54465014,(undefined4 *)&DAT_5446501c);
  }
  __initterm((undefined4 *)&DAT_54465020,(undefined4 *)&DAT_54465024);
  if (param_3 != 0) {
    FUN_5445d5d0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


