
/* ==== TWinControl.message_45069 @ 00417d7c ==== 
 * signature: undefined __register TWinControl.message_45069(int * param_1)
 * body: 00417d7c-00417da0
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_45069
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_45069 */

void TWinControl_message_45069(int *param_1)

{
  undefined2 extraout_var;
  
  TControl_message_45069(param_1);
  TBrush_set_Color((int *)param_1[0x2f],param_1[0x12]);
  FUN_00416778((int)param_1,CONCAT22(extraout_var,0xb009));
  return;
}


