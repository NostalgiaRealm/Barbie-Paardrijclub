
/* ==== __amsg_exit @ 52232390 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 52232390-522323c7
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 52232390; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/termination-fragment-evidence.json; original
   detector mapped this continuation after __exit to parent 52232390; retain original instructions
   in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_5223c7b4 == 1) || ((DAT_5223c7b4 == 0 && (DAT_5223c7b8 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_522341f0(param_1);
  (*(code *)PTR___exit_5223c7b0)(0xff);
  return;
}


