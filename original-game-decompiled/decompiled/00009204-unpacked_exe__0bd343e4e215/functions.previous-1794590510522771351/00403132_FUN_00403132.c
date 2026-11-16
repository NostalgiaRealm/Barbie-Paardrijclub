
/* ==== FUN_00403132 @ 00403132 ==== 
 * signature: LPVOID __register FUN_00403132(void)
 * body: 00403132-00403133
 */

LPVOID FUN_00403132(void)

{
  LPVOID pvVar1;
  int in_FS_OFFSET;
  
  if (DAT_0040e030 == '\0') {
    return *(LPVOID *)(*(int *)(in_FS_OFFSET + 0x2c) + _tls_index * 4);
  }
  pvVar1 = TlsGetValue(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  FUN_004030ec();
  pvVar1 = TlsGetValue(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  return DAT_0040e48c;
}


