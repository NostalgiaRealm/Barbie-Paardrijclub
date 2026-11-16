
/* ==== FUN_00404000 @ 00404000 ==== 
 * signature: undefined4 __cdecl FUN_00404000(int param_1, int param_2, int param_3, int param_4)
 * body: 00404000-0040430a
 */

undefined4 __cdecl FUN_00404000(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint local_2c;
  short local_28;
  uint local_1c;
  
  uVar1 = *(ushort *)(&DAT_0040e444 + param_3 * 2);
  uVar2 = *(ushort *)(&DAT_0040e444 + param_4 * 2);
  local_2c = DAT_0040f570;
  uVar10 = DAT_0040f49c;
  local_28 = DAT_0040f4a0;
  while( true ) {
    while( true ) {
      for (; local_28 < param_3; local_28 = local_28 + 0x10) {
        uVar4 = FUN_004037e0();
        uVar10 = uVar10 | (uVar4 & 0xffff) << ((byte)local_28 & 0x1f);
      }
      pbVar11 = (byte *)(param_1 + (uVar1 & uVar10) * 8);
      uVar3 = (ushort)*pbVar11;
      if (0x10 < *pbVar11) {
        do {
          if (uVar3 == 99) {
            return 0xfffffff8;
          }
          uVar10 = uVar10 >> (pbVar11[1] & 0x1f);
          for (local_28 = local_28 - (ushort)pbVar11[1]; (int)local_28 < (int)(short)(uVar3 - 0x10);
              local_28 = local_28 + 0x10) {
            uVar4 = FUN_004037e0();
            uVar10 = uVar10 | (uVar4 & 0xffff) << ((byte)local_28 & 0x1f);
          }
          pbVar11 = (byte *)(*(int *)(pbVar11 + 4) +
                            (*(ushort *)(&DAT_0040e444 + (short)(uVar3 - 0x10) * 2) & uVar10) * 8);
          uVar3 = (ushort)*pbVar11;
        } while (0x10 < uVar3);
      }
      iVar5 = (int)(short)uVar3;
      local_28 = local_28 - (ushort)pbVar11[1];
      uVar10 = uVar10 >> (pbVar11[1] & 0x1f);
      if (iVar5 != 0x10) break;
      uVar4 = local_2c + 1;
      *(char *)(DAT_0040f5c4 + local_2c) = (char)*(undefined2 *)(pbVar11 + 4);
      local_2c = uVar4;
      if (DAT_0040f574 - 0x106U <= uVar4) {
        DAT_0040f570 = uVar4;
        FUN_004030f0(0);
        local_2c = 0x8000;
      }
    }
    if (iVar5 == 0xf) break;
    for (; local_28 < iVar5; local_28 = local_28 + 0x10) {
      uVar4 = FUN_004037e0();
      uVar10 = uVar10 | (uVar4 & 0xffff) << ((byte)local_28 & 0x1f);
    }
    local_1c = uVar10 >> ((byte)uVar3 & 0x1f);
    uVar4 = (*(ushort *)(&DAT_0040e444 + iVar5 * 2) & uVar10) + (uint)*(ushort *)(pbVar11 + 4);
    for (local_28 = local_28 - uVar3; local_28 < param_4; local_28 = local_28 + 0x10) {
      uVar10 = FUN_004037e0();
      local_1c = local_1c | (uVar10 & 0xffff) << ((byte)local_28 & 0x1f);
    }
    pbVar11 = (byte *)(param_2 + (local_1c & uVar2) * 8);
    uVar3 = (ushort)*pbVar11;
    if (0x10 < *pbVar11) {
      do {
        if (uVar3 == 99) {
          return 0xfffffff8;
        }
        local_1c = local_1c >> (pbVar11[1] & 0x1f);
        for (local_28 = local_28 - (ushort)pbVar11[1]; (int)local_28 < (int)(short)(uVar3 - 0x10);
            local_28 = local_28 + 0x10) {
          uVar10 = FUN_004037e0();
          local_1c = local_1c | (uVar10 & 0xffff) << ((byte)local_28 & 0x1f);
        }
        pbVar11 = (byte *)(*(int *)(pbVar11 + 4) +
                          (*(ushort *)(&DAT_0040e444 + (short)(uVar3 - 0x10) * 2) & local_1c) * 8);
        uVar3 = (ushort)*pbVar11;
      } while (0x10 < uVar3);
    }
    local_1c = local_1c >> (pbVar11[1] & 0x1f);
    for (local_28 = local_28 - (ushort)pbVar11[1]; (int)local_28 < (int)(short)uVar3;
        local_28 = local_28 + 0x10) {
      uVar10 = FUN_004037e0();
      local_1c = local_1c | (uVar10 & 0xffff) << ((byte)local_28 & 0x1f);
    }
    local_28 = local_28 - uVar3;
    uVar10 = local_1c >> ((byte)uVar3 & 0x1f);
    uVar8 = (local_2c - *(ushort *)(pbVar11 + 4)) -
            (*(ushort *)(&DAT_0040e444 + (short)uVar3 * 2) & local_1c);
    do {
      uVar6 = DAT_0040f574 - 1U & uVar8;
      uVar8 = uVar6;
      if (uVar6 <= local_2c) {
        uVar8 = local_2c;
      }
      sVar7 = (short)DAT_0040f574 - (short)uVar8;
      if (uVar4 < (uint)(int)sVar7) {
        sVar7 = (short)uVar4;
      }
      uVar4 = uVar4 - (int)sVar7;
      uVar9 = local_2c;
      do {
        sVar7 = sVar7 + -1;
        local_2c = uVar9 + 1;
        uVar8 = uVar6 + 1;
        *(undefined1 *)(uVar9 + DAT_0040f5c4) = *(undefined1 *)(uVar6 + DAT_0040f5c4);
        uVar6 = uVar8;
        uVar9 = local_2c;
      } while (sVar7 != 0);
      if (DAT_0040f574 - 0x106U <= local_2c) {
        DAT_0040f570 = local_2c;
        FUN_004030f0(0);
        local_2c = 0x8000;
      }
    } while (uVar4 != 0);
  }
  DAT_0040f49c = uVar10;
  DAT_0040f4a0 = local_28;
  DAT_0040f570 = local_2c;
  return 0;
}


