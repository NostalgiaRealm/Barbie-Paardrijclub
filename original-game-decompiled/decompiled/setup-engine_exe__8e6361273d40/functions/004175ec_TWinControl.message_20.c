
/* ==== TWinControl.message_20 @ 004175ec ==== 
 * signature: undefined __register TWinControl.message_20(int * param_1, int param_2)
 * body: 004175ec-00417626
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_20
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_20 */

void TWinControl_message_20(int *param_1,int param_2)

{
  HBRUSH hbr;
  RECT local_18;
  
  hbr = (HBRUSH)FUN_0041abb4(param_1[0x2f]);
  (**(code **)(*param_1 + 0x2c))(param_1,&local_18);
  FillRect(*(HDC *)(param_2 + 4),&local_18,hbr);
  *(undefined4 *)(param_2 + 0xc) = 1;
  return;
}


