
/* ==== _abort @ 5003fc50 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 5003fc50-5003fc6e
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drm_dll__fc5da48d842b/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 5003fc50; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drm_dll__fc5da48d842b/termination-fragment-evidence.json; original
   detector mapped this continuation after __exit to parent 5003fc50; retain original instructions
   in owner, remove artificial standalone fragment entry */

void __cdecl _abort(void)

{
  FUN_500425a0(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


