
/* ==== __amsg_exit @ 5222cfe0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 5222cfe0-5222d017
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drampf_dll__536edf8cba5b/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 5222cfe0; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drampf_dll__536edf8cba5b/termination-fragment-evidence.json;
   original detector mapped this continuation after __exit to parent 5222cfe0; retain original
   instructions in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_522367e4 == 1) || ((DAT_522367e4 == 0 && (DAT_522367e8 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_5222ed70(param_1);
  (*(code *)PTR___exit_522367e0)(0xff);
  return;
}


