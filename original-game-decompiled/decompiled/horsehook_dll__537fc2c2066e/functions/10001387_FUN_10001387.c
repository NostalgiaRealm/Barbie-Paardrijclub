
/* ==== FUN_10001387 @ 10001387 ==== 
 * signature: undefined4 __stdcall FUN_10001387(void)
 * body: 10001387-100013da
 */

undefined4 FUN_10001387(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_10001d31();
  DAT_10005034 = TlsAlloc();
  if (DAT_10005034 != 0xffffffff) {
    lpTlsValue = (DWORD *)FUN_10001e3c(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_10005034,lpTlsValue);
      if (BVar1 != 0) {
        FUN_100013f9((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        lpTlsValue[1] = 0xffffffff;
        *lpTlsValue = DVar2;
        return 1;
      }
    }
  }
  return 0;
}


