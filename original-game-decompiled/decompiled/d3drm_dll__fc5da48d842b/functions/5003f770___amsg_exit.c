
/* ==== __amsg_exit @ 5003f770 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 5003f770-5003f7a7
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drm_dll__fc5da48d842b/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 5003f770; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drm_dll__fc5da48d842b/termination-fragment-evidence.json; original
   detector mapped this continuation after __exit to parent 5003f770; retain original instructions
   in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_5004fcb8 == 1) || ((DAT_5004fcb8 == 0 && (DAT_5004fcbc == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_500425a0(param_1);
  (*(code *)PTR___exit_5004fcb4)(0xff);
  return;
}


