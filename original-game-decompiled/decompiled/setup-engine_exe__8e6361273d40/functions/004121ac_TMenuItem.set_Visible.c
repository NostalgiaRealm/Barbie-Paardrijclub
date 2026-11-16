
/* ==== TMenuItem.set_Visible @ 004121ac ==== 
 * signature: undefined __register TMenuItem.set_Visible(int * param_1, undefined1 param_2)
 * body: 004121ac-004121b6
 * note: Independently verified entry; input bytes unchanged. Evidence: TMenuItem.set_Visible
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMenuItem.set_Visible */

void TMenuItem_set_Visible(int *param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xb) = param_2;
  (**(code **)(*param_1 + 0x28))(param_1,1);
  return;
}


