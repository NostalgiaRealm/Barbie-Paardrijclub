
/* ==== FUN_00404938 @ 00404938 ==== 
 * signature: undefined __register FUN_00404938(void)
 * body: 00404938-004049d9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00404938(void)

{
  LPVOID pvVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00402ddc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  _DAT_0040e3d4 = _tls_index << 2;
  DAT_0040e020 = 0;
  DAT_0040e024 = 0;
  DAT_0040e028 = 0;
  pvVar1 = FUN_00403134();
  *(undefined4 *)((int)pvVar1 + 4) = 0;
  DAT_0040e02c = 0;
  DAT_0040e033 = 2;
  DAT_0040e034 = 2;
  DAT_0040e035 = 3;
  _DAT_0040e3dc = 0;
  _DAT_0040e3ec = 1;
  FUN_0040283c();
  FUN_00403e91((undefined4 *)&DAT_0040e038,"");
  FUN_00403e91((undefined4 *)&DAT_0040e204,"");
  *in_FS_OFFSET = uStack_1c;
  return;
}


