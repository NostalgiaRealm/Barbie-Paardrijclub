
/* ==== TWinControl.message_260 @ 004178e4 ==== 
 * signature: undefined __register TWinControl.message_260(int * param_1, int param_2)
 * body: 004178e4-00417902
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_260
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_260 */

void TWinControl_message_260(int *param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417830(param_1,param_2);
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
  }
  return;
}


