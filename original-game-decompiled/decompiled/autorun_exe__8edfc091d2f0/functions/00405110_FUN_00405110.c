
/* ==== FUN_00405110 @ 00405110 ==== 
 * signature: undefined __stdcall FUN_00405110(void)
 * body: 00405110-00405295
 */

void FUN_00405110(void)

{
  int iVar1;
  
  iVar1 = -0x11e;
  do {
    *(undefined2 *)(DAT_0040f5a8 + 0x478 + iVar1 * 4) = 0;
    *(undefined2 *)(DAT_0040f5a8 + 0x47c + iVar1 * 4) = 0;
    iVar1 = iVar1 + 2;
  } while (iVar1 != 0);
  iVar1 = -0x1e;
  do {
    *(undefined2 *)(DAT_0040f5b0 + 0x78 + iVar1 * 4) = 0;
    *(undefined2 *)(DAT_0040f5b0 + 0x7c + iVar1 * 4) = 0;
    iVar1 = iVar1 + 2;
  } while (iVar1 != 0);
  *DAT_0040f5b8 = 0;
  DAT_0040f5b8[2] = 0;
  DAT_0040f5b8[4] = 0;
  DAT_0040f5b8[6] = 0;
  DAT_0040f5b8[8] = 0;
  DAT_0040f5b8[10] = 0;
  DAT_0040f5b8[0xc] = 0;
  DAT_0040f5b8[0xe] = 0;
  DAT_0040f5b8[0x10] = 0;
  DAT_0040f5b8[0x12] = 0;
  DAT_0040f5b8[0x14] = 0;
  DAT_0040f5b8[0x16] = 0;
  DAT_0040f5b8[0x18] = 0;
  DAT_0040f5b8[0x1a] = 0;
  DAT_0040f5b8[0x1c] = 0;
  DAT_0040f5b8[0x1e] = 0;
  DAT_0040f5b8[0x20] = 0;
  DAT_0040f5b8[0x22] = 0;
  DAT_0040f5b8[0x24] = 0;
  *(undefined2 *)(DAT_0040f5a8 + 0x400) = 1;
  DAT_0040f538 = 0;
  DAT_0040f534 = 0;
  DAT_0040f4d4 = 0;
  DAT_0040f4c8 = 0;
  DAT_0040f4c4 = 0;
  DAT_0040f4d0 = 0;
  DAT_0040f4cc = 1;
  return;
}


