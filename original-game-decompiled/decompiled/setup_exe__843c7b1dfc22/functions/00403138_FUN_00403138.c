
/* ==== FUN_00403138 @ 00403138 ==== 
 * signature: LPVOID __register FUN_00403138(void)
 * body: 00403138-0040317a
 */

LPVOID FUN_00403138(void)

{
  LPVOID pvVar1;
  int in_FS_OFFSET;
  
  if (DAT_0040f030 == '\0') {
    return *(LPVOID *)(*(int *)(in_FS_OFFSET + 0x2c) + _tls_index * 4);
  }
  pvVar1 = ImportThunk_0040120c(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  FUN_004030f0();
  pvVar1 = ImportThunk_0040120c(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  return DAT_0040f48c;
}


