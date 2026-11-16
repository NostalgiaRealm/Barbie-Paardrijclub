
/* ==== TWinControl.message_528 @ 00417b00 ==== 
 * signature: undefined __register TWinControl.message_528(int * param_1, int * param_2, DWORD param_3)
 * body: 00417b00-00417b31
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_528
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_528 */

void TWinControl_message_528(int *param_1,int *param_2,DWORD param_3)

{
  bool bVar1;
  
  if ((((short)param_2[1] == 1) || ((short)param_2[1] == 2)) &&
     (bVar1 = FUN_004170cc((HWND)param_2[2],param_2,param_3), bVar1)) {
    return;
  }
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  return;
}


