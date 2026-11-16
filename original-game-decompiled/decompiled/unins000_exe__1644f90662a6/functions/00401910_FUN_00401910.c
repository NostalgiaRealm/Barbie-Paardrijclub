
/* ==== FUN_00401910 @ 00401910 ==== 
 * signature: undefined __register FUN_00401910(void)
 * body: 00401910-004019c5
 */

void FUN_00401910(void)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  ImportThunk_00401264((LPCRITICAL_SECTION)&DAT_0040e41c);
  if (DAT_0040e032 != '\0') {
    ImportThunk_0040126c((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  FUN_004012d4(0x40e43c);
  FUN_004012d4(0x40e44c);
  FUN_004012d4(0x40e478);
  DAT_0040e474 = ImportThunk_00401244(0,0xff8);
  if (DAT_0040e474 != (HLOCAL)0x0) {
    iVar1 = 3;
    do {
      *(undefined4 *)((int)DAT_0040e474 + iVar1 * 4 + -0xc) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x401);
    DAT_0040e460 = &DAT_0040e45c;
    DAT_0040e45c = &DAT_0040e45c;
    DAT_0040e468 = &DAT_0040e45c;
    DAT_0040e415 = 1;
  }
  *in_FS_OFFSET = uStack_10;
  if (DAT_0040e032 != '\0') {
    uStack_10 = 0x4019c5;
    ImportThunk_00401274((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  return;
}


