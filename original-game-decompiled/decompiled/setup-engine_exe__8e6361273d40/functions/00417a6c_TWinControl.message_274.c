
/* ==== TWinControl.message_274 @ 00417a6c ==== 
 * signature: undefined __register TWinControl.message_274(int * param_1, int param_2)
 * body: 00417a6c-00417adf
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_274
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_274 */

void TWinControl_message_274(int *param_1,int param_2)

{
  BOOL BVar1;
  HWND pHVar2;
  int *piVar3;
  int iVar4;
  
  if ((((((*(uint *)(param_2 + 4) & 0xfff0) == 0xf100) && (*(short *)(param_2 + 8) != 0x20)) &&
       (*(short *)(param_2 + 8) != 0x2d)) &&
      ((BVar1 = IsIconic((HWND)param_1[0x30]), BVar1 == 0 &&
       (pHVar2 = GetCapture(), pHVar2 == (HWND)0x0)))) &&
     ((param_1 != *(int **)(DAT_0047e624 + 0x28) &&
      ((piVar3 = FUN_0041fa44(param_1), piVar3 != (int *)0x0 &&
       (iVar4 = FUN_00415714(piVar3,0xb017,0,param_2), iVar4 != 0)))))) {
    return;
  }
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  return;
}


