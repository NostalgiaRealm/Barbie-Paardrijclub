
/* ==== FUN_004030ec @ 004030ec ==== 
 * signature: undefined __register FUN_004030ec(void)
 * body: 004030ec-00403131
 */

void FUN_004030ec(void)

{
  HLOCAL lpTlsValue;
  
  if ((int)_tls_index < 0) {
    FUN_004041c9(0xe2);
  }
  lpTlsValue = ImportThunk_00401244(0x40,8);
  if (lpTlsValue == (HLOCAL)0x0) {
    FUN_004041c9(0xe2);
  }
  else {
    ImportThunk_0040120c(_tls_index,lpTlsValue);
  }
  DAT_0040e48c = lpTlsValue;
  return;
}


