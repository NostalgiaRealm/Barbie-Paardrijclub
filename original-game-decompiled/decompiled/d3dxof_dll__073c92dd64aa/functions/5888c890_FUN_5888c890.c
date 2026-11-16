
/* ==== FUN_5888c890 @ 5888c890 ==== 
 * signature: undefined4 __stdcall FUN_5888c890(void)
 * body: 5888c890-5888c8eb
 */

undefined4 FUN_5888c890(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_5888dd90();
  DAT_588984f8 = TlsAlloc();
  if (DAT_588984f8 != 0xffffffff) {
    lpTlsValue = (DWORD *)FUN_588909c0(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_588984f8,lpTlsValue);
      if (BVar1 != 0) {
        FUN_5888c920((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        *lpTlsValue = DVar2;
        lpTlsValue[1] = 0xffffffff;
        return 1;
      }
    }
  }
  return 0;
}


