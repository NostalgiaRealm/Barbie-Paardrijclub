
/* ==== ShowJoyCPL @ 2bfd5f10 ==== 
 * signature: undefined __stdcall ShowJoyCPL(HWND param_1)
 * body: 2bfd5f10-2bfd605d
 */

void ShowJoyCPL(HWND param_1)

{
  uint uVar1;
  HPROPSHEETPAGE local_c0;
  HPROPSHEETPAGE local_bc;
  undefined1 local_b8 [44];
  HPALETTE local_8c;
  _union_1958 local_88;
  undefined4 local_84;
  LPCSTR *local_7c;
  code *local_78;
  PROPSHEETPAGEA_V4 local_68;
  
                    /* 0x5f10  2  ShowJoyCPL */
  if (param_1 != (HWND)0x0) {
    uVar1 = GetWindowLongA(param_1,-0x14);
    if ((uVar1 & 8) != 0) {
      param_1 = (HWND)0x0;
    }
  }
  LoadStringA(DAT_2bfe80a4,0x435,(LPSTR)&local_68.pszHeaderTitle,0x40);
  local_b8._40_4_ = (_union_1957)0x28;
  local_7c = &local_68.pszHeaderTitle;
  local_88.hbmHeader = (HBITMAP)DAT_2bfe80a4;
  local_8c = (HPALETTE)0x8;
  local_84 = 0x65;
  local_78 = FUN_2bfd3e80;
  local_c0 = CreatePropertySheetPageA((LPCPROPSHEETPAGEA)(local_b8 + 0x28));
  LoadStringA(DAT_2bfe80a4,0x436,(LPSTR)&local_68.pszHeaderTitle,0x40);
  local_68.dwSize = 0x28;
  local_68.pszTitle = (LPCSTR)&local_68.pszHeaderTitle;
  local_68.hInstance = DAT_2bfe80a4;
  local_68.dwFlags = 8;
  local_68.u = (_union_1933)0x75;
  local_68.pfnDlgProc = FUN_2bfd27c0;
  local_bc = CreatePropertySheetPageA(&local_68);
  LoadStringA(DAT_2bfe80a4,0x434,(LPSTR)&local_68.pszHeaderTitle,0x40);
  local_b8._20_4_ = &local_68.pszHeaderTitle;
  local_b8._12_4_ = DAT_2bfe80a4;
  local_b8._0_4_ = 0x28;
  local_b8._32_4_ = &local_c0;
  local_b8._4_4_ = 0x80;
  local_b8._24_4_ = 2;
  local_b8._28_4_ = 0;
  local_b8._8_4_ = param_1;
  PropertySheetA((LPCPROPSHEETHEADERA)local_b8);
  return;
}


