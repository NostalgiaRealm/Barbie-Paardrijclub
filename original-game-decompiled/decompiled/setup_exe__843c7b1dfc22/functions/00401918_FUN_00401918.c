
/* ==== FUN_00401918 @ 00401918 ==== 
 * signature: undefined __register FUN_00401918(void)
 * body: 00401918-004019cd
 */

void FUN_00401918(void)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  ImportThunk_0040126c((LPCRITICAL_SECTION)&DAT_0040f41c);
  if (DAT_0040f032 != '\0') {
    ImportThunk_00401274((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  FUN_004012dc(0x40f43c);
  FUN_004012dc(0x40f44c);
  FUN_004012dc(0x40f478);
  DAT_0040f474 = ImportThunk_0040124c(0,0xff8);
  if (DAT_0040f474 != (HLOCAL)0x0) {
    iVar1 = 3;
    do {
      *(undefined4 *)((int)DAT_0040f474 + iVar1 * 4 + -0xc) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x401);
    DAT_0040f460 = &DAT_0040f45c;
    DAT_0040f45c = &DAT_0040f45c;
    DAT_0040f468 = &DAT_0040f45c;
    DAT_0040f415 = 1;
  }
  *in_FS_OFFSET = uStack_10;
  if (DAT_0040f032 != '\0') {
    uStack_10 = 0x4019cd;
    ImportThunk_0040127c((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  return;
}


