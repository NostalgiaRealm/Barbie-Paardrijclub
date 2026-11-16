
/* ==== TWinControl.message_45073 @ 00417e60 ==== 
 * signature: undefined __register TWinControl.message_45073(int * param_1)
 * body: 00417e60-00417e84
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_45073
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_45073 */

void TWinControl_message_45073(int *param_1)

{
  if (*(char *)((int)param_1 + 0xc6) != '\0') {
    TForm_set_Ctl3D(param_1,*(char *)(param_1[8] + 0xc5));
    *(undefined1 *)((int)param_1 + 0xc6) = 1;
  }
  return;
}


