
/* ==== FUN_5a011480 @ 5a011480 ==== 
 * signature: undefined __cdecl FUN_5a011480(UINT param_1, int param_2, int param_3)
 * body: 5a011480-5a01150c
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5a011480; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/termination-fragment-evidence.json;
   original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5a011480;
   retain original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_5a011480(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_5a011510();
  DAT_5a018258 = 1;
  DAT_5a018254 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_5a01a8c8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_5a01a8c4 + -4), DAT_5a01a8c8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_5a01a8c8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_5a018014,(undefined4 *)&DAT_5a01801c);
  }
  __initterm((undefined4 *)&DAT_5a018020,(undefined4 *)&DAT_5a018024);
  if (param_3 != 0) {
    FUN_5a011520();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


