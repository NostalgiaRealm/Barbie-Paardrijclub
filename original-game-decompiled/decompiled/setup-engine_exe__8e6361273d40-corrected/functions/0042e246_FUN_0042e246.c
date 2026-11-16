
/* ==== FUN_0042e246 @ 0042e246 ==== 
 * signature: undefined __register FUN_0042e246(undefined * param_1)
 * body: 0042e246-0042e247
 */

void FUN_0042e246(undefined *param_1)

{
  HDC hdc;
  LPCSTR lpLogfont;
  undefined4 *in_FS_OFFSET;
  code *lpProc;
  undefined1 *lParam;
  undefined4 uVar1;
  undefined1 uStack_5;
  
  uStack_5 = 0;
  hdc = GetDC((HWND)0x0);
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffe4;
  lParam = &uStack_5;
  lpProc = FUN_0042e234;
  lpLogfont = FUN_004037bc(param_1);
  EnumFontsA(hdc,lpLogfont,lpProc,(LPARAM)lParam);
  *in_FS_OFFSET = uVar1;
  ReleaseDC((HWND)0x0,hdc);
  return;
}


