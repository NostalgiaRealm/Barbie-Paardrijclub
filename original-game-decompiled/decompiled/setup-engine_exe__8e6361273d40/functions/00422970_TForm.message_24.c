
/* ==== TForm.message_24 @ 00422970 ==== 
 * signature: undefined __register TForm.message_24(int * param_1, int param_2)
 * body: 00422970-00422a05
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_24
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_24 */

void TForm_message_24(int *param_1,int param_2)

{
  BOOL BVar1;
  HWND pHVar2;
  int nCmdShow;
  
  if (*(int *)(param_2 + 8) == 1) {
    pHVar2 = (HWND)FUN_004186b4(param_1);
    BVar1 = IsIconic(pHVar2);
    if (BVar1 == 0) {
      pHVar2 = (HWND)FUN_004186b4(param_1);
      BVar1 = IsZoomed(pHVar2);
      if (BVar1 == 0) {
        *(undefined1 *)((int)param_1 + 0x113) = 1;
      }
      else {
        *(undefined1 *)((int)param_1 + 0x113) = 3;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x113) = 2;
    }
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
    return;
  }
  if (*(int *)(param_2 + 8) == 3) {
    if (*(char *)((int)param_1 + 0x113) != '\0') {
      nCmdShow = *(int *)(&DAT_0047b5c8 + (uint)*(byte *)((int)param_1 + 0x113) * 4);
      pHVar2 = (HWND)FUN_004186b4(param_1);
      ShowWindow(pHVar2,nCmdShow);
      *(undefined1 *)((int)param_1 + 0x113) = 0;
      return;
    }
  }
  else {
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
  }
  return;
}


