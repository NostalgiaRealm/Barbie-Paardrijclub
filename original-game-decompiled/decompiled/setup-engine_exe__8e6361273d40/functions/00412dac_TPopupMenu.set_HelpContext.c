
/* ==== TPopupMenu.set_HelpContext @ 00412dac ==== 
 * signature: undefined __register TPopupMenu.set_HelpContext(int param_1, undefined4 param_2)
 * body: 00412dac-00412db2
 * note: Independently verified entry; input bytes unchanged. Evidence: TPopupMenu.set_HelpContext
 */

/* Independently verified entry; input bytes unchanged. Evidence: TPopupMenu.set_HelpContext */

void TPopupMenu_set_HelpContext(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x34) = param_2;
  return;
}


