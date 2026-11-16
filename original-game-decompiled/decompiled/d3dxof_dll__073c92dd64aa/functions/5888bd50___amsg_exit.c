
/* ==== __amsg_exit @ 5888bd50 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 5888bd50-5888bd87
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3dxof_dll__073c92dd64aa/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 5888bd50; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3dxof_dll__073c92dd64aa/termination-fragment-evidence.json; original
   detector mapped this continuation after __exit to parent 5888bd50; retain original instructions
   in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_5889c0e4 == 1) || ((DAT_5889c0e4 == 0 && (DAT_5889c0e8 == 1)))) {
    FUN_5888d570();
  }
  FUN_5888d5b0((undefined *)param_1);
  (*(code *)PTR___exit_588982c8)(0xff);
  return;
}


