
/* ==== FUN_2bfd2130 @ 2bfd2130 ==== 
 * signature: undefined4 __cdecl FUN_2bfd2130(HWND param_1, int param_2)
 * body: 2bfd2130-2bfd2202
 */

undefined4 __cdecl FUN_2bfd2130(HWND param_1,int param_2)

{
  HDC hdc;
  UINT cchText;
  HWND pHVar1;
  tagRECT local_90;
  CHAR local_80 [128];
  
  hdc = GetDC(param_1);
  cchText = GetDlgItemTextA(param_1,param_2,local_80,0x80);
  if (cchText == 0) {
    return 0;
  }
  pHVar1 = GetDlgItem(param_1,param_2);
  GetWindowRect(pHVar1,&local_90);
  MapWindowPoints((HWND)0x0,param_1,(LPPOINT)&local_90,2);
  DrawTextA(hdc,local_80,cchText,&local_90,0x520);
  local_90.right = local_90.right + 4;
  pHVar1 = GetDlgItem(param_1,param_2);
  SetWindowPos(pHVar1,(HWND)0x0,0,0,local_90.right - local_90.left,local_90.bottom - local_90.top,
               0x16);
  ReleaseDC(param_1,hdc);
  return 1;
}


