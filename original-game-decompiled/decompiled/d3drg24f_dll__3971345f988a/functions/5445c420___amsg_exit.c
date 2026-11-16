
/* ==== __amsg_exit @ 5445c420 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 5445c420-5445c457
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drg24f_dll__3971345f988a/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 5445c420; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drg24f_dll__3971345f988a/termination-fragment-evidence.json;
   original detector mapped this continuation after __exit to parent 5445c420; retain original
   instructions in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_54467618 == 1) || ((DAT_54467618 == 0 && (DAT_5446761c == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_5445e1d0(param_1);
  (*(code *)PTR___exit_54467614)(0xff);
  return;
}


