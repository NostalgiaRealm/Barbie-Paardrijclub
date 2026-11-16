
/* ==== __amsg_exit @ 5a0102d0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 5a0102d0-5a010307
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 5a0102d0; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/termination-fragment-evidence.json;
   original detector mapped this continuation after __exit to parent 5a0102d0; retain original
   instructions in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_5a01807c == 1) || ((DAT_5a01807c == 0 && (DAT_5a018080 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_5a012200(param_1);
  (*(code *)PTR___exit_5a018078)(0xff);
  return;
}


