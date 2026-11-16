
/* ==== FUN_004030e9 @ 004030e9 ==== 
 * signature: undefined __register FUN_004030e9(void)
 * body: 004030e9-004030eb
 */

void FUN_004030e9(void)

{
  HLOCAL lpTlsValue;
  
  if ((int)_tls_index < 0) {
    FUN_004041c9(0xe2);
  }
  lpTlsValue = LocalAlloc(0x40,8);
  if (lpTlsValue == (HLOCAL)0x0) {
    FUN_004041c9(0xe2);
  }
  else {
    TlsSetValue(_tls_index,lpTlsValue);
  }
  DAT_0040e48c = lpTlsValue;
  return;
}


