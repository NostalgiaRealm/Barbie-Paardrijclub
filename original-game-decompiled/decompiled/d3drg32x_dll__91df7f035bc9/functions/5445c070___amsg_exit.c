
/* ==== __amsg_exit @ 5445c070 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 5445c070-5445c0a7
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 5445c070; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/termination-fragment-evidence.json;
   original detector mapped this continuation after __exit to parent 5445c070; retain original
   instructions in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_54467620 == 1) || ((DAT_54467620 == 0 && (DAT_54467624 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_5445de20(param_1);
  (*(code *)PTR___exit_5446761c)(0xff);
  return;
}


