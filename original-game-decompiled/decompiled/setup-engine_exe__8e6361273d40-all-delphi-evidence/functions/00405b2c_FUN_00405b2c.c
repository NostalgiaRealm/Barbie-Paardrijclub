
/* ==== FUN_00405b2c @ 00405b2c ==== 
 * signature: undefined __register FUN_00405b2c(void)
 * body: 00405b2c-00405bcd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00405b2c(void)

{
  LPVOID pvVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_004030e8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  _DAT_0047e3d4 = _tls_index << 2;
  DAT_0047e020 = 0;
  DAT_0047e024 = 0;
  DAT_0047e028 = 0;
  pvVar1 = FUN_00403440();
  *(undefined4 *)((int)pvVar1 + 4) = 0;
  DAT_0047e02c = 0;
  DAT_0047e033 = 2;
  DAT_0047e034 = 2;
  DAT_0047e035 = 3;
  _DAT_0047e3dc = 0;
  _DAT_0047e3ec = 1;
  FUN_00402b14();
  FUN_00404cb9((undefined4 *)&DAT_0047e038,"");
  FUN_00404cb9((undefined4 *)&DAT_0047e204,"");
  *in_FS_OFFSET = uStack_1c;
  return;
}


