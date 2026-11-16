
/* ==== FUN_00407cb2 @ 00407cb2 ==== 
 * signature: undefined __register FUN_00407cb2(undefined * param_1)
 * body: 00407cb2-00407cb3
 */

void FUN_00407cb2(undefined *param_1)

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
  lpProc = FUN_00407ca0;
  lpLogfont = FUN_004034b0(param_1);
  EnumFontsA(hdc,lpLogfont,lpProc,(LPARAM)lParam);
  *in_FS_OFFSET = uVar1;
  ReleaseDC((HWND)0x0,hdc);
  return;
}


