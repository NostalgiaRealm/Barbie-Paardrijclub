
/* ==== TWinControl.message_15 @ 0041745c ==== 
 * signature: undefined __register TWinControl.message_15(int * param_1, int param_2)
 * body: 0041745c-00417484
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_15
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_15 */

void TWinControl_message_15(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00416720((int)param_1);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
    return;
  }
  FUN_00417100(param_1,param_2);
  return;
}


