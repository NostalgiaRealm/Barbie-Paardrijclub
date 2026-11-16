
/* ==== FUN_0040c2f8 @ 0040c2f8 ==== 
 * signature: undefined __register FUN_0040c2f8(void)
 * body: 0040c2f8-0040c33c
 */

void FUN_0040c2f8(void)

{
  HDC hdc;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar1;
  
  hdc = ImportThunk_00404cf4((HWND)0x0);
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffe8;
  ImportThunk_00404c34(hdc,0x5a);
  *in_FS_OFFSET = uVar1;
  ImportThunk_00404d7c((HWND)0x0,hdc);
  return;
}


