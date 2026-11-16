
/* ==== FUN_00407cb4 @ 00407cb4 ==== 
 * signature: undefined __register FUN_00407cb4(undefined * param_1)
 * body: 00407cb4-00407d0b
 */

void FUN_00407cb4(undefined *param_1)

{
  HDC hdc;
  LPCSTR lpLogfont;
  undefined4 *in_FS_OFFSET;
  code *lpProc;
  undefined1 *lParam;
  undefined4 uVar1;
  undefined1 local_5;
  
  local_5 = 0;
  hdc = ImportThunk_00404cf4((HWND)0x0);
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffe4;
  lParam = &local_5;
  lpProc = FUN_00407ca0;
  lpLogfont = FUN_004034b0(param_1);
  ImportThunk_00404c2c(hdc,lpLogfont,lpProc,(LPARAM)lParam);
  *in_FS_OFFSET = uVar1;
  ImportThunk_00404d7c((HWND)0x0,hdc);
  return;
}


