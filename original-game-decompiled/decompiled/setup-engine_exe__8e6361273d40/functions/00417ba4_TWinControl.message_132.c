
/* ==== TWinControl.message_132 @ 00417ba4 ==== 
 * signature: undefined __register TWinControl.message_132(int * param_1, int param_2)
 * body: 00417ba4-00417bc4
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_132
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_132 */

void TWinControl_message_132(int *param_1,int param_2)

{
  if (((*(byte *)(param_1 + 7) & 0x10) != 0) && (param_1[8] != 0)) {
    *(undefined4 *)(param_2 + 0xc) = 1;
    return;
  }
  (**(code **)(*param_1 + -0x10))();
  return;
}


