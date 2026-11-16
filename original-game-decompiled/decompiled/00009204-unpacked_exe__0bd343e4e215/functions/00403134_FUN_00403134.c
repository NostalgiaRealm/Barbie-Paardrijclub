
/* ==== FUN_00403134 @ 00403134 ==== 
 * signature: LPVOID __register FUN_00403134(void)
 * body: 00403134-00403176
 */

LPVOID FUN_00403134(void)

{
  LPVOID pvVar1;
  int in_FS_OFFSET;
  
  if (DAT_0040e030 == '\0') {
    return *(LPVOID *)(*(int *)(in_FS_OFFSET + 0x2c) + _tls_index * 4);
  }
  pvVar1 = ImportThunk_00401204(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  FUN_004030ec();
  pvVar1 = ImportThunk_00401204(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  return DAT_0040e48c;
}


