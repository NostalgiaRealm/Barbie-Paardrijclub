
/* ==== TWinControl.message_65509 @ 004177ec ==== 
 * signature: undefined __register TWinControl.message_65509(int param_1)
 * body: 004177ec-00417806
 * note: Name source: TWinControl.message_65509
 */

/* Name source: TWinControl.message_65509 */

void TWinControl_message_65509(int param_1)

{
  if (*(short *)(param_1 + 0xf6) != 0) {
    (**(code **)(param_1 + 0xf4))(*(undefined4 *)(param_1 + 0xf8),param_1);
  }
  return;
}


