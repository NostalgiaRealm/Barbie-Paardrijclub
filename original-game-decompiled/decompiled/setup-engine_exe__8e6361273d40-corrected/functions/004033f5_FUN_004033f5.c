
/* ==== FUN_004033f5 @ 004033f5 ==== 
 * signature: undefined __register FUN_004033f5(void)
 * body: 004033f5-004033f7
 */

void FUN_004033f5(void)

{
  HLOCAL lpTlsValue;
  
  if ((int)_tls_index < 0) {
    FUN_00405055(0xe2);
  }
  lpTlsValue = LocalAlloc(0x40,8);
  if (lpTlsValue == (HLOCAL)0x0) {
    FUN_00405055(0xe2);
  }
  else {
    TlsSetValue(_tls_index,lpTlsValue);
  }
  DAT_0047e48c = lpTlsValue;
  return;
}


