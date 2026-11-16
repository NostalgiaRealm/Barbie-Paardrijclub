
/* ==== FUN_50041820 @ 50041820 ==== 
 * signature: undefined __cdecl FUN_50041820(UINT param_1, int param_2, int param_3)
 * body: 50041820-500418ac
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drm_dll__fc5da48d842b/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 50041820; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drm_dll__fc5da48d842b/termination-fragment-evidence.json; original
   detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 50041820; retain
   original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_50041820(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_500418b0();
  DAT_50050118 = 1;
  DAT_50050114 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_50052c28 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_50052c24 + -4), DAT_50052c28 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_50052c28 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_5004d014,(undefined4 *)&DAT_5004d01c);
  }
  __initterm((undefined4 *)&DAT_5004d020,(undefined4 *)&DAT_5004d024);
  if (param_3 != 0) {
    FUN_500418c0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


