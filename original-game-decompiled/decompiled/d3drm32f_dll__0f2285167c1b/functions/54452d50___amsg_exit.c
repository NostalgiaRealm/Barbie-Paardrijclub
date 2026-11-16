
/* ==== __amsg_exit @ 54452d50 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 54452d50-54452d87
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drm32f_dll__0f2285167c1b/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 54452d50; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drm32f_dll__0f2285167c1b/termination-fragment-evidence.json;
   original detector mapped this continuation after __exit to parent 54452d50; retain original
   instructions in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_5445d550 == 1) || ((DAT_5445d550 == 0 && (DAT_5445d554 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_54454a00(param_1);
  (*(code *)PTR___exit_5445d54c)(0xff);
  return;
}


