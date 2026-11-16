
/* ==== FUN_52233470 @ 52233470 ==== 
 * signature: undefined __cdecl FUN_52233470(UINT param_1, int param_2, int param_3)
 * body: 52233470-522334fc
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 52233470; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/termination-fragment-evidence.json; original
   detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 52233470; retain
   original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_52233470(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_52233500();
  DAT_5223c99c = 1;
  DAT_5223c998 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_52250ed8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_52250ed4 + -4), DAT_52250ed8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_52250ed8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_5223a014,(undefined4 *)&DAT_5223a01c);
  }
  __initterm((undefined4 *)&DAT_5223a020,(undefined4 *)&DAT_5223a024);
  if (param_3 != 0) {
    FUN_52233510();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


