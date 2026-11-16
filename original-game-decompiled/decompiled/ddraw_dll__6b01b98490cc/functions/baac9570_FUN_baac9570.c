
/* ==== FUN_baac9570 @ baac9570 ==== 
 * signature: int __cdecl FUN_baac9570(int param_1)
 * body: baac9570-baac95b2
 */

int __cdecl FUN_baac9570(int param_1)

{
  int iVar1;
  HDC hdc;
  
  if (param_1 != 0) {
    iVar1 = GetDeviceCaps(*(HDC *)(param_1 + 0x24),0xc);
    return iVar1;
  }
  hdc = GetDC((HWND)0x0);
  iVar1 = GetDeviceCaps(hdc,0xc);
  ReleaseDC((HWND)0x0,hdc);
  return iVar1;
}


