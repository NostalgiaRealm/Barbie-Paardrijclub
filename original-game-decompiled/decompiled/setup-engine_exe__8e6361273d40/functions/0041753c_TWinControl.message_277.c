
/* ==== TWinControl.message_277 @ 0041753c ==== 
 * signature: undefined __register TWinControl.message_277(int * param_1, int * param_2, DWORD param_3)
 * body: 0041753c-0041755b
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_277
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_277 */

void TWinControl_message_277(int *param_1,int *param_2,DWORD param_3)

{
  bool bVar1;
  
  bVar1 = FUN_004170cc((HWND)param_2[2],param_2,param_3);
  if (!bVar1) {
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
  }
  return;
}


