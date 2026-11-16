
/* ==== FUN_004030f0 @ 004030f0 ==== 
 * signature: undefined __register FUN_004030f0(void)
 * body: 004030f0-00403135
 */

void FUN_004030f0(void)

{
  HLOCAL lpTlsValue;
  
  if ((int)_tls_index < 0) {
    FUN_00403f95(0xe2);
  }
  lpTlsValue = ImportThunk_0040124c(0x40,8);
  if (lpTlsValue == (HLOCAL)0x0) {
    FUN_00403f95(0xe2);
  }
  else {
    ImportThunk_00401214(_tls_index,lpTlsValue);
  }
  DAT_0040f48c = lpTlsValue;
  return;
}


