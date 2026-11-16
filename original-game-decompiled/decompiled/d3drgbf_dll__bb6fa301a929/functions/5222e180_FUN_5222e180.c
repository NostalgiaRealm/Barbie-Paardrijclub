
/* ==== FUN_5222e180 @ 5222e180 ==== 
 * signature: undefined __cdecl FUN_5222e180(UINT param_1, int param_2, int param_3)
 * body: 5222e180-5222e20c
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drgbf_dll__bb6fa301a929/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5222e180; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drgbf_dll__bb6fa301a929/termination-fragment-evidence.json; original
   detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5222e180; retain
   original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_5222e180(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_5222e210();
  DAT_522369c8 = 1;
  DAT_522369c4 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_522494b8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_522494b4 + -4), DAT_522494b8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_522494b8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_52234014,(undefined4 *)&DAT_5223401c);
  }
  __initterm((undefined4 *)&DAT_52234020,(undefined4 *)&DAT_52234024);
  if (param_3 != 0) {
    FUN_5222e220();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


