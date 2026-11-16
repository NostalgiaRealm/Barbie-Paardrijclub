
/* ==== __amsg_exit @ 5222d380 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 5222d380-5222d3b7
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drgbxf_dll__e88a7be64934/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 5222d380; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drgbxf_dll__e88a7be64934/termination-fragment-evidence.json;
   original detector mapped this continuation after __exit to parent 5222d380; retain original
   instructions in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_5223780c == 1) || ((DAT_5223780c == 0 && (DAT_52237810 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_5222f110(param_1);
  (*(code *)PTR___exit_52237808)(0xff);
  return;
}


