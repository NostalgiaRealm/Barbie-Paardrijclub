
/* ==== __amsg_exit @ 5445c390 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 5445c390-5445c3c7
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drg8f_dll__adbaa936be7b/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 5445c390; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drg8f_dll__adbaa936be7b/termination-fragment-evidence.json; original
   detector mapped this continuation after __exit to parent 5445c390; retain original instructions
   in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_54472658 == 1) || ((DAT_54472658 == 0 && (DAT_5447265c == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_5445e140(param_1);
  (*(code *)PTR___exit_54472654)(0xff);
  return;
}


