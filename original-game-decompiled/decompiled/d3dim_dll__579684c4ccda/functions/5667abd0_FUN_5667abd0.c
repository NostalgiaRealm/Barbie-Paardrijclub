
/* ==== FUN_5667abd0 @ 5667abd0 ==== 
 * signature: undefined __cdecl FUN_5667abd0(UINT param_1, int param_2, int param_3)
 * body: 5667abd0-5667ac5c
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5667abd0; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/termination-fragment-evidence.json; original
   detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5667abd0; retain
   original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_5667abd0(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_5667ac60();
  DAT_566851e8 = 1;
  DAT_566851e4 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_56688588 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_56688584 + -4), DAT_56688588 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_56688588 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_56681014,(undefined4 *)&DAT_5668101c);
  }
  __initterm((undefined4 *)&DAT_56681020,(undefined4 *)&DAT_56681024);
  if (param_3 != 0) {
    FUN_5667ac70();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


