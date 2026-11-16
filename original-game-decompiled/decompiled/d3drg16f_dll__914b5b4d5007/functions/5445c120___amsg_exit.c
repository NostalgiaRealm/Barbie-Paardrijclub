
/* ==== __amsg_exit @ 5445c120 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 5445c120-5445c157
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drg16f_dll__914b5b4d5007/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 5445c120; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drg16f_dll__914b5b4d5007/termination-fragment-evidence.json;
   original detector mapped this continuation after __exit to parent 5445c120; retain original
   instructions in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_54472618 == 1) || ((DAT_54472618 == 0 && (DAT_5447261c == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_5445ded0(param_1);
  (*(code *)PTR___exit_54472614)(0xff);
  return;
}


