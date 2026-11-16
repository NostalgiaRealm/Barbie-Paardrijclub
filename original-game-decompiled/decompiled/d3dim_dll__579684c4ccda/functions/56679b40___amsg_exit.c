
/* ==== __amsg_exit @ 56679b40 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 56679b40-56679b77
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 56679b40; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/termination-fragment-evidence.json; original
   detector mapped this continuation after __exit to parent 56679b40; retain original instructions
   in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_56684ffc == 1) || ((DAT_56684ffc == 0 && (DAT_56685000 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_5667b950(param_1);
  (*(code *)PTR___exit_56684ff8)(0xff);
  return;
}


