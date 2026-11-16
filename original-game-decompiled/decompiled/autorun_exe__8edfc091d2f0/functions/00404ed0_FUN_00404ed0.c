
/* ==== FUN_00404ed0 @ 00404ed0 ==== 
 * signature: undefined4 __cdecl FUN_00404ed0(ushort param_1, short param_2, undefined4 * param_3)
 * body: 00404ed0-0040510f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00404ed0(ushort param_1,short param_2,undefined4 *param_3)

{
  int iVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  iVar7 = (int)param_2;
  uVar6 = (uint)param_1;
  puVar3 = (undefined1 *)(DAT_0040f580 + DAT_0040f4c4);
  DAT_0040f4c4 = DAT_0040f4c4 + 1;
  *puVar3 = (char)param_2;
  if (uVar6 == 0) {
    DAT_0040f4d0 = DAT_0040f4cc | DAT_0040f4d0;
    DAT_0040f4a4 = DAT_0040f4a4 + 1;
    *(short *)(DAT_0040f5a8 + iVar7 * 4) = *(short *)(DAT_0040f5a8 + iVar7 * 4) + 1;
  }
  else {
    DAT_0040f4a4 = iVar7 + 3 + DAT_0040f4a4;
    iVar1 = uVar6 - 1;
    *(short *)(DAT_0040f5a8 + 0x404 + (uint)*(byte *)(iVar7 + DAT_0040f594) * 4) =
         *(short *)(DAT_0040f5a8 + 0x404 + (uint)*(byte *)(iVar7 + DAT_0040f594) * 4) + 1;
    iVar7 = DAT_0040f4c8 * 2;
    DAT_0040f4c8 = DAT_0040f4c8 + 1;
    *(short *)(DAT_0040f584 + iVar7) = (short)iVar1;
    if (iVar1 < 0x100) {
      bVar4 = *(byte *)(DAT_0040f590 + -1 + uVar6);
    }
    else {
      bVar4 = *(byte *)((iVar1 >> 7) + 0x100 + DAT_0040f590);
    }
    if (iVar1 < 0x100) {
      bVar5 = *(byte *)(DAT_0040f590 + -1 + uVar6);
    }
    else {
      bVar5 = *(byte *)((iVar1 >> 7) + 0x100 + DAT_0040f590);
    }
    *(short *)(DAT_0040f5b0 + (uint)bVar5 * 4) = *(short *)(DAT_0040f5b0 + (uint)bVar4 * 4) + 1;
  }
  DAT_0040f4cc = DAT_0040f4cc * '\x02';
  if (DAT_0040f4cc == '\0') {
    pbVar2 = (byte *)(DAT_0040f5a4 + DAT_0040f4d4);
    DAT_0040f4d4 = DAT_0040f4d4 + 1;
    *pbVar2 = DAT_0040f4d0;
    DAT_0040f4cc = '\x01';
    DAT_0040f4d0 = 0;
  }
  if ((DAT_0040f4c4 & 0xfff) == 0) {
    uVar6 = DAT_0040f4c4 << 3;
    uVar8 = _DAT_0040f4a8 - DAT_0040f54c;
    iVar7 = FUN_00402440();
    if (iVar7 != 0) {
      return 0;
    }
    iVar7 = -0x1e;
    do {
      uVar6 = uVar6 + (*(short *)(&DAT_0040e268 + iVar7 * 2) + 5) *
                      (uint)*(ushort *)(DAT_0040f5b0 + 0x78 + iVar7 * 4) +
              (*(short *)(iVar7 * 2 + 0x40e26a) + 5) *
              (uint)*(ushort *)(DAT_0040f5b0 + 0x7c + iVar7 * 4);
      iVar7 = iVar7 + 2;
    } while (iVar7 != 0);
    if ((DAT_0040f4c8 < (uint)((int)(DAT_0040f4c4 + (0x7fffffff < DAT_0040f4c4)) >> 1)) &&
       (uVar6 >> 3 < uVar8 >> 1)) {
      *param_3 = 1;
      return 1;
    }
  }
  if ((DAT_0040f4c4 == 0x7fff) || (DAT_0040f4c8 == 0x8000)) {
    *param_3 = 1;
  }
  else {
    *param_3 = 0;
  }
  return 1;
}


