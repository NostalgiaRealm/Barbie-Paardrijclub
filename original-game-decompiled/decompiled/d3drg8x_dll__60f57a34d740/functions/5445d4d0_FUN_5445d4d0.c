
/* ==== FUN_5445d4d0 @ 5445d4d0 ==== 
 * signature: undefined __cdecl FUN_5445d4d0(UINT param_1, int param_2, int param_3)
 * body: 5445d4d0-5445d55c
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drg8x_dll__60f57a34d740/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5445d4d0; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drg8x_dll__60f57a34d740/termination-fragment-evidence.json; original
   detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5445d4d0; retain
   original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_5445d4d0(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_5445d560();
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
    __initterm((undefined4 *)&DAT_5446f014,(undefined4 *)&DAT_5446f01c);
  }
  __initterm((undefined4 *)&DAT_5446f020,(undefined4 *)&DAT_5446f024);
  if (param_3 != 0) {
    FUN_5445d570();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


