
/* ==== TWinControl.message_45071 @ 00417de0 ==== 
 * signature: undefined __register TWinControl.message_45071(int * param_1)
 * body: 00417de0-00417e1c
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_45071
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_45071 */

void TWinControl_message_45071(int *param_1)

{
  HWND pHVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  tagPOINT tStack_c;
  
  pHVar1 = GetCapture();
  if (pHVar1 == (HWND)0x0) {
    GetCursorPos(&tStack_c);
    piVar2 = FUN_00414600(&tStack_c,'\0');
    if (param_1 == piVar2) {
      uVar4 = 1;
      iVar3 = FUN_004186b4(param_1);
      FUN_00415714(param_1,0x20,iVar3,uVar4);
    }
  }
  return;
}


