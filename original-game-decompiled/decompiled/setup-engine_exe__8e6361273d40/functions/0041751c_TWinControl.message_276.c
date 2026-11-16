
/* ==== TWinControl.message_276 @ 0041751c ==== 
 * signature: undefined __register TWinControl.message_276(int * param_1, int * param_2, DWORD param_3)
 * body: 0041751c-0041753b
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_276
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_276 */

void TWinControl_message_276(int *param_1,int *param_2,DWORD param_3)

{
  bool bVar1;
  
  bVar1 = FUN_004170cc((HWND)param_2[2],param_2,param_3);
  if (!bVar1) {
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
  }
  return;
}


