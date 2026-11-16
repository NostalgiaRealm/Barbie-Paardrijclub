
/* ==== FUN_00404b80 @ 00404b80 ==== 
 * signature: undefined4 __stdcall FUN_00404b80(void)
 * body: 00404b80-00404d5e;00404d60-00404d69
 */

undefined4 FUN_00404b80(void)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint local_1c;
  
  iVar5 = DAT_0040f570;
  uVar4 = DAT_0040f49c >> (sbyte)(DAT_0040f4a0 & 0xf);
  for (sVar1 = DAT_0040f4a0 - (DAT_0040f4a0 & 0xf); sVar1 < 0x10; sVar1 = sVar1 + 0x10) {
    uVar2 = FUN_004037e0();
    uVar4 = uVar4 | (uVar2 & 0xffff) << ((byte)sVar1 & 0x1f);
  }
  uVar2 = uVar4 & 0xffff;
  local_1c = uVar4 >> 0x10;
  for (sVar1 = sVar1 + -0x10; sVar1 < 0x10; sVar1 = sVar1 + 0x10) {
    uVar3 = FUN_004037e0();
    local_1c = local_1c | (uVar3 & 0xffff) << ((byte)sVar1 & 0x1f);
  }
  if (uVar2 != ((local_1c ^ 0xffffffff) & 0xffff)) {
    return 0xfffffff6;
  }
  sVar1 = sVar1 + -0x10;
  local_1c = local_1c >> 0x10;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    for (; sVar1 < 8; sVar1 = sVar1 + 0x10) {
      uVar3 = FUN_004037e0();
      local_1c = local_1c | (uVar3 & 0xffff) << ((byte)sVar1 & 0x1f);
    }
    *(char *)(DAT_0040f5c4 + iVar5) = (char)local_1c;
    iVar5 = iVar5 + 1;
    if (iVar5 == DAT_0040f574) {
      DAT_0040f570 = iVar5;
      FUN_004030f0(1);
      iVar5 = 0;
    }
    sVar1 = sVar1 + -8;
    local_1c = local_1c >> 8;
  }
  if ((uVar4 & 1) != 0) {
    for (; sVar1 < 8; sVar1 = sVar1 + 0x10) {
      uVar4 = FUN_004037e0();
      local_1c = local_1c | (uVar4 & 0xffff) << ((byte)sVar1 & 0x1f);
    }
    sVar1 = sVar1 + -8;
    local_1c = local_1c >> 8;
  }
  DAT_0040f570 = iVar5;
  DAT_0040f4a0 = sVar1;
  DAT_0040f49c = local_1c;
  return 0;
}


