
/* ==== FUN_5445cf90 @ 5445cf90 ==== 
 * signature: undefined __cdecl FUN_5445cf90(UINT param_1, int param_2, int param_3)
 * body: 5445cf90-5445d01c
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5445cf90; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/termination-fragment-evidence.json;
   original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5445cf90;
   retain original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_5445cf90(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_5445d020();
  DAT_544667fc = 1;
  DAT_544667f8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_5446ac38 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_5446ac34 + -4), DAT_5446ac38 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_5446ac38 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_54464014,(undefined4 *)&DAT_5446401c);
  }
  __initterm((undefined4 *)&DAT_54464020,(undefined4 *)&DAT_54464024);
  if (param_3 != 0) {
    FUN_5445d030();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


