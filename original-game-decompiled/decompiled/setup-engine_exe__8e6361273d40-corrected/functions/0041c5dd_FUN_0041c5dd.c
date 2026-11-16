
/* ==== FUN_0041c5dd @ 0041c5dd ==== 
 * signature: undefined __register FUN_0041c5dd(HBITMAP param_1, HPALETTE param_2, LPBITMAPINFO param_3, int param_4, LPVOID param_5)
 * body: 0041c5dd-0041c5df
 */

void FUN_0041c5dd(HBITMAP param_1,HPALETTE param_2,LPBITMAPINFO param_3,int param_4,LPVOID param_5)

{
  HWND hWnd;
  HDC hdc;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar1;
  HPALETTE pHStack_c;
  
  FUN_0041c4e0(param_1,(undefined4 *)param_3,param_4);
  pHStack_c = (HPALETTE)0x0;
  hWnd = GetFocus();
  hdc = GetDC(hWnd);
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd4;
  if (param_2 != (HPALETTE)0x0) {
    pHStack_c = SelectPalette(hdc,param_2,0);
    RealizePalette(hdc);
  }
  GetDIBits(hdc,param_1,0,(param_3->bmiHeader).biHeight,param_5,param_3,0);
  *in_FS_OFFSET = uVar1;
  if (pHStack_c != (HPALETTE)0x0) {
    SelectPalette(hdc,pHStack_c,0);
  }
  ReleaseDC(hWnd,hdc);
  return;
}


