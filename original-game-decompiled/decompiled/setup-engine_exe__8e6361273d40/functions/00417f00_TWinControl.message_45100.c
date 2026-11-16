
/* ==== TWinControl.message_45100 @ 00417f00 ==== 
 * signature: undefined __register TWinControl.message_45100(int param_1)
 * body: 00417f00-00417f10
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_45100
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_45100 */

void TWinControl_message_45100(int param_1)

{
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x40))();
  }
  return;
}


