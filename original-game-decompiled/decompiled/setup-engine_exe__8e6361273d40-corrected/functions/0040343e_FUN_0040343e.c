
/* ==== FUN_0040343e @ 0040343e ==== 
 * signature: LPVOID __register FUN_0040343e(void)
 * body: 0040343e-0040343f
 */

LPVOID FUN_0040343e(void)

{
  LPVOID pvVar1;
  int in_FS_OFFSET;
  
  if (DAT_0047e030 == '\0') {
    return *(LPVOID *)(*(int *)(in_FS_OFFSET + 0x2c) + _tls_index * 4);
  }
  pvVar1 = TlsGetValue(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  FUN_004033f8();
  pvVar1 = TlsGetValue(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  return DAT_0047e48c;
}


