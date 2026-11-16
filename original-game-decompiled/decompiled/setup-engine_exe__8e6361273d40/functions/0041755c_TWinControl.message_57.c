
/* ==== TWinControl.message_57 @ 0041755c ==== 
 * signature: undefined __register TWinControl.message_57(int * param_1, int * param_2, DWORD param_3)
 * body: 0041755c-0041757e
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_57
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_57 */

void TWinControl_message_57(int *param_1,int *param_2,DWORD param_3)

{
  bool bVar1;
  
  bVar1 = FUN_004170cc(*(HWND *)(param_2[2] + 4),param_2,param_3);
  if (!bVar1) {
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
  }
  return;
}


