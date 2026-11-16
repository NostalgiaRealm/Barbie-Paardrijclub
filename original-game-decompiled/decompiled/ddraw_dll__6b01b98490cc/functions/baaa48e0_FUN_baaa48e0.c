
/* ==== FUN_baaa48e0 @ baaa48e0 ==== 
 * signature: undefined4 __stdcall FUN_baaa48e0(void)
 * body: baaa48e0-baaa4941
 */

undefined4 FUN_baaa48e0(void)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  
  hdc = GetDC((HWND)0x0);
  iVar1 = GetDeviceCaps(hdc,0xc);
  iVar2 = GetDeviceCaps(hdc,0xe);
  ReleaseDC((HWND)0x0,hdc);
  if ((uint)(iVar1 * iVar2) < 8) {
    FUN_baaa5d30((LPVOID)0x65);
    return 0;
  }
  iVar1 = FUN_baac8601();
  if (iVar1 == 0) {
    FUN_baaa5d30((LPVOID)0x66);
    return 0;
  }
  return 1;
}


