
/* ==== __amsg_exit @ 54452e30 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 54452e30-54452e67
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drm24f_dll__1979388abcfd/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 54452e30; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drm24f_dll__1979388abcfd/termination-fragment-evidence.json;
   original detector mapped this continuation after __exit to parent 54452e30; retain original
   instructions in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_5445d550 == 1) || ((DAT_5445d550 == 0 && (DAT_5445d554 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_54454ae0(param_1);
  (*(code *)PTR___exit_5445d54c)(0xff);
  return;
}


