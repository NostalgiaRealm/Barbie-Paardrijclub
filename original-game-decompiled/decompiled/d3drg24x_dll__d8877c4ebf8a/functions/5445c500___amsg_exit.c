
/* ==== __amsg_exit @ 5445c500 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 5445c500-5445c537
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drg24x_dll__d8877c4ebf8a/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 5445c500; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drg24x_dll__d8877c4ebf8a/termination-fragment-evidence.json;
   original detector mapped this continuation after __exit to parent 5445c500; retain original
   instructions in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_54468620 == 1) || ((DAT_54468620 == 0 && (DAT_54468624 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_5445e2b0(param_1);
  (*(code *)PTR___exit_5446861c)(0xff);
  return;
}


