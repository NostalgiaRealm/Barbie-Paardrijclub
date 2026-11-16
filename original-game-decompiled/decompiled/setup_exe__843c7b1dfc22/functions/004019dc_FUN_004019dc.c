
/* ==== FUN_004019dc @ 004019dc ==== 
 * signature: undefined __register FUN_004019dc(void)
 * body: 004019dc-00401ab3;00401abb-00401abd
 */

void FUN_004019dc(void)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  
  if (DAT_0040f415 == '\0') {
    return;
  }
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (DAT_0040f032 != '\0') {
    ImportThunk_00401274((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  DAT_0040f415 = 0;
  ImportThunk_00401254(DAT_0040f474);
  DAT_0040f474 = (HLOCAL)0x0;
  for (puVar1 = DAT_0040f43c; (undefined4 **)puVar1 != &DAT_0040f43c; puVar1 = (undefined4 *)*puVar1
      ) {
    ImportThunk_00401264((LPVOID)puVar1[2],0,0x8000);
  }
  FUN_004012dc(0x40f43c);
  FUN_004012dc(0x40f44c);
  FUN_004012dc(0x40f478);
  puVar1 = DAT_0040f434;
  while (puVar1 != (undefined4 *)0x0) {
    DAT_0040f434 = (undefined4 *)*puVar1;
    ImportThunk_00401254(puVar1);
    puVar1 = DAT_0040f434;
  }
  DAT_0040f434 = puVar1;
  *in_FS_OFFSET = uStack_14;
  if (DAT_0040f032 != '\0') {
    uStack_14 = 0x401aa9;
    ImportThunk_0040127c((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  uStack_14 = 0x401ab3;
  ImportThunk_00401284((LPCRITICAL_SECTION)&DAT_0040f41c);
  return;
}


