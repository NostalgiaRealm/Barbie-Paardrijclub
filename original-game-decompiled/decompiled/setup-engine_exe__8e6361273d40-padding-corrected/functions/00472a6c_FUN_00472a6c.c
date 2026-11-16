
/* ==== FUN_00472a6c @ 00472a6c ==== 
 * signature: undefined __register FUN_00472a6c(void)
 * body: 00472a6c-00472ae5
 */

void FUN_00472a6c(void)

{
  HDC hdc;
  HGDIOBJ h;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar1;
  
  hdc = GetDC((HWND)0x0);
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffe8;
  h = (HGDIOBJ)FUN_0041a6bc(*(int *)(DAT_0047ee8c + 0x44));
  SelectObject(hdc,h);
  FUN_0042e544(hdc,DAT_0047eb90,'\x01');
  *in_FS_OFFSET = uVar1;
  ReleaseDC((HWND)0x0,hdc);
  return;
}


