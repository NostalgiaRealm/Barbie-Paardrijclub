
/* ==== FUN_004030ed @ 004030ed ==== 
 * signature: undefined __register FUN_004030ed(void)
 * body: 004030ed-004030ef
 */

void FUN_004030ed(void)

{
  HLOCAL lpTlsValue;
  
  if ((int)_tls_index < 0) {
    FUN_00403f95(0xe2);
  }
  lpTlsValue = LocalAlloc(0x40,8);
  if (lpTlsValue == (HLOCAL)0x0) {
    FUN_00403f95(0xe2);
  }
  else {
    TlsSetValue(_tls_index,lpTlsValue);
  }
  DAT_0040f48c = lpTlsValue;
  return;
}


