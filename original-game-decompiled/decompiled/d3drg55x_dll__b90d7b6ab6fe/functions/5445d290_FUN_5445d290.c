
/* ==== FUN_5445d290 @ 5445d290 ==== 
 * signature: undefined __cdecl FUN_5445d290(UINT param_1, int param_2, int param_3)
 * body: 5445d290-5445d31c
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drg55x_dll__b90d7b6ab6fe/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5445d290; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drg55x_dll__b90d7b6ab6fe/termination-fragment-evidence.json;
   original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5445d290;
   retain original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_5445d290(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_5445d320();
  DAT_544827fc = 1;
  DAT_544827f8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_54486c38 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_54486c34 + -4), DAT_54486c38 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_54486c38 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_5447f014,(undefined4 *)&DAT_5447f01c);
  }
  __initterm((undefined4 *)&DAT_5447f020,(undefined4 *)&DAT_5447f024);
  if (param_3 != 0) {
    FUN_5445d330();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


