
/* ==== TCustomListBox.virtual_25 @ 0042c638 ==== 
 * signature: undefined __register TCustomListBox.virtual_25(int * param_1)
 * body: 0042c638-0042c6d7
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomListBox.virtual_25,TListBox.virtual_25
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomListBox.virtual_25,TListBox.virtual_25 */

void TCustomListBox_virtual_25(int *param_1)

{
  HWND pHVar1;
  HWND hWndInsertAfter;
  int X;
  int Y;
  int cx;
  int cy;
  WPARAM wParam;
  UINT UVar2;
  int *lParam;
  
  cx = param_1[0xb];
  cy = param_1[0xc];
  TWinControl_virtual_25(param_1);
  UVar2 = 0x14;
  Y = param_1[10];
  X = param_1[9];
  hWndInsertAfter = (HWND)0x0;
  pHVar1 = (HWND)FUN_004186b4(param_1);
  SetWindowPos(pHVar1,hWndInsertAfter,X,Y,cx,cy,UVar2);
  if (param_1[0x46] != 0) {
    lParam = param_1 + 0x46;
    wParam = 1;
    UVar2 = 0x192;
    pHVar1 = (HWND)FUN_004186b4(param_1);
    SendMessageA(pHVar1,UVar2,wParam,(LPARAM)lParam);
  }
  FUN_0042c1c4(param_1);
  if (param_1[0x47] != 0) {
    (**(code **)(*(int *)param_1[0x3f] + 8))((int *)param_1[0x3f],param_1[0x47]);
    FUN_0042c430(param_1,param_1[0x48]);
    FUN_0042c278(param_1,param_1[0x49]);
    TObject_Free((int *)param_1[0x47]);
    param_1[0x47] = 0;
  }
  return;
}


