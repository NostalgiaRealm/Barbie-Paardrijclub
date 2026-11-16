
/* ==== __amsg_exit @ 5445c260 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 5445c260-5445c297
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drg56x_dll__a2c9b4b983bf/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 5445c260; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drg56x_dll__a2c9b4b983bf/termination-fragment-evidence.json;
   original detector mapped this continuation after __exit to parent 5445c260; retain original
   instructions in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_54482620 == 1) || ((DAT_54482620 == 0 && (DAT_54482624 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_5445e010(param_1);
  (*(code *)PTR___exit_5448261c)(0xff);
  return;
}


