
/* ==== __amsg_exit @ 54452d30 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 54452d30-54452d67
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drm8f_dll__ee8772fb04d1/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 54452d30; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drm8f_dll__ee8772fb04d1/termination-fragment-evidence.json; original
   detector mapped this continuation after __exit to parent 54452d30; retain original instructions
   in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_5449a550 == 1) || ((DAT_5449a550 == 0 && (DAT_5449a554 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_544549e0(param_1);
  (*(code *)PTR___exit_5449a54c)(0xff);
  return;
}


