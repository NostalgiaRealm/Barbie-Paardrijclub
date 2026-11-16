
/* ==== FUN_5445d0a0 @ 5445d0a0 ==== 
 * signature: undefined __cdecl FUN_5445d0a0(UINT param_1, int param_2, int param_3)
 * body: 5445d0a0-5445d12c
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5445d0a0; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/termination-fragment-evidence.json;
   original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5445d0a0;
   retain original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_5445d0a0(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_5445d130();
  DAT_544677fc = 1;
  DAT_544677f8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_5446bc38 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_5446bc34 + -4), DAT_5446bc38 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_5446bc38 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_54464014,(undefined4 *)&DAT_5446401c);
  }
  __initterm((undefined4 *)&DAT_54464020,(undefined4 *)&DAT_54464024);
  if (param_3 != 0) {
    FUN_5445d140();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


