
/* ==== __amsg_exit @ 54452d70 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 54452d70-54452da7
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drm16f_dll__0738af966c7d/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 54452d70; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drm16f_dll__0738af966c7d/termination-fragment-evidence.json;
   original detector mapped this continuation after __exit to parent 54452d70; retain original
   instructions in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_5449b550 == 1) || ((DAT_5449b550 == 0 && (DAT_5449b554 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_54454a20(param_1);
  (*(code *)PTR___exit_5449b54c)(0xff);
  return;
}


