
/* ==== TForm.message_2 @ 004226e8 ==== 
 * signature: undefined __register TForm.message_2(int * param_1)
 * body: 004226e8-00422746
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_2
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_2 */

void TForm_message_2(int *param_1)

{
  HWND pHVar1;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  HMENU hMenu;
  
  if (DAT_0047e5c0 != '\0') {
    lParam = 0;
    wParam = 1;
    Msg = 0x80;
    pHVar1 = (HWND)FUN_004186b4(param_1);
    SendMessageA(pHVar1,Msg,wParam,lParam);
  }
  if ((param_1[0x49] != 0) && (*(char *)((int)param_1 + 0x116) != '\x01')) {
    hMenu = (HMENU)0x0;
    pHVar1 = (HWND)FUN_004186b4(param_1);
    SetMenu(pHVar1,hMenu);
    FUN_004129a4((int *)param_1[0x49],0);
  }
  TWinControl_message_2(param_1);
  return;
}


