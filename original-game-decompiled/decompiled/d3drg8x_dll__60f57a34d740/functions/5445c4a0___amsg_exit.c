
/* ==== __amsg_exit @ 5445c4a0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 5445c4a0-5445c4d7
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drg8x_dll__60f57a34d740/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 5445c4a0; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drg8x_dll__60f57a34d740/termination-fragment-evidence.json; original
   detector mapped this continuation after __exit to parent 5445c4a0; retain original instructions
   in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_54472660 == 1) || ((DAT_54472660 == 0 && (DAT_54472664 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_5445e250(param_1);
  (*(code *)PTR___exit_5447265c)(0xff);
  return;
}


