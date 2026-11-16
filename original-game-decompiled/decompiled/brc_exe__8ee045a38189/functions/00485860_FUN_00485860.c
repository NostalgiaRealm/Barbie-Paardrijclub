
/* ==== FUN_00485860 @ 00485860 ==== 
 * signature: undefined __cdecl FUN_00485860(byte * param_1, short param_2, short param_3, byte * param_4, uint param_5, short param_6, uint param_7, uint param_8)
 * body: 00485860-0048601a
 */

void __cdecl
FUN_00485860(byte *param_1,short param_2,short param_3,byte *param_4,uint param_5,short param_6,
            uint param_7,uint param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  short sVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  int local_48;
  int local_44;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar7 = param_7;
  pbVar6 = param_1;
  uVar8 = param_8 & 0xffff;
  pbVar11 = param_1 + 8 + *(int *)(param_1 + 8) + 4 + param_6 * 4;
  if (param_2 != 0) {
    local_44 = (int)param_2;
    iVar15 = DAT_00825364;
    do {
      iVar16 = *(int *)pbVar11;
      pbVar11 = pbVar11 + 4;
      _param_6 = param_4;
      uVar13 = 0;
      pbVar9 = pbVar6 + iVar16 + *(int *)(pbVar6 + iVar16) + 4;
      sVar10 = *(short *)pbVar9;
      uVar14 = uVar7;
      if (sVar10 != 4) {
LAB_004858f5:
        if ((param_5 < uVar13) || ((int)*(short *)(pbVar9 + 2) + uVar13 <= param_5))
        goto LAB_00485903;
        iVar16 = param_5 - uVar13;
        uVar14 = *(short *)(pbVar9 + 2) - iVar16;
        if (uVar7 < (uint)(*(short *)(pbVar9 + 2) - iVar16)) {
          uVar14 = uVar7;
        }
        sVar10 = (short)uVar14;
        switch(*(short *)pbVar9) {
        case 0:
          _param_6 = param_4 + uVar14;
          pbVar9 = pbVar9 + 4;
          break;
        case 1:
          local_38 = (uint)pbVar9[4];
          bVar3 = *(byte *)(iVar15 + local_38 * 4);
          iVar16 = iVar15 + local_38 * 4;
          bVar4 = *(byte *)(iVar16 + 1);
          bVar5 = *(byte *)(iVar16 + 2);
          if (sVar10 != 0) {
            param_1 = (byte *)((uVar14 - 1 & 0xffff) + 1);
            pbVar17 = param_4;
            do {
              local_34 = (uint)*pbVar17;
              pbVar1 = (byte *)(iVar15 + local_34 * 4);
              *pbVar17 = *(byte *)((uint)(byte)(&DAT_00819358)
                                               [(uint)pbVar1[2] + (uint)bVar5 * 0x20 + uVar8 * 0x400
                                               ] +
                                  DAT_0081d358 +
                                  ((uint)(byte)(&DAT_00819358)
                                               [(uint)pbVar1[1] + (uint)bVar4 * 0x20 + uVar8 * 0x400
                                               ] +
                                  (uint)(byte)(&DAT_00819358)
                                              [(uint)*pbVar1 + (uint)bVar3 * 0x20 + uVar8 * 0x400] *
                                  0x20) * 0x20);
              pbVar17 = pbVar17 + 1;
              param_1 = param_1 + -1;
              iVar15 = DAT_00825364;
            } while (param_1 != (byte *)0x0);
          }
          _param_6 = param_4 + uVar14;
          pbVar9 = pbVar9 + 8;
          break;
        case 2:
          if (sVar10 != 0) {
            param_7 = (uVar14 - 1 & 0xffff) + 1;
            pbVar17 = param_4;
            do {
              local_30 = (uint)pbVar17[(int)(pbVar9 + (iVar16 - (int)param_4) + 4)];
              local_2c = (uint)*pbVar17;
              pbVar1 = (byte *)(iVar15 + local_30 * 4);
              pbVar2 = (byte *)(iVar15 + local_2c * 4);
              *pbVar17 = *(byte *)((uint)(byte)(&DAT_00819358)
                                               [(uint)pbVar1[2] * 0x20 +
                                                (uint)pbVar2[2] + uVar8 * 0x400] +
                                  DAT_0081d358 +
                                  ((uint)(byte)(&DAT_00819358)
                                               [(uint)pbVar1[1] * 0x20 +
                                                (uint)pbVar2[1] + uVar8 * 0x400] +
                                  (uint)(byte)(&DAT_00819358)
                                              [(uint)*pbVar2 + (uint)*pbVar1 * 0x20 + uVar8 * 0x400]
                                  * 0x20) * 0x20);
              pbVar17 = pbVar17 + 1;
              param_7 = param_7 - 1;
              iVar15 = DAT_00825364;
            } while (param_7 != 0);
          }
          _param_6 = param_4 + uVar14;
          pbVar9 = pbVar9 + *(short *)(pbVar9 + 2) + 4;
          break;
        case 3:
          _param_6 = pbVar9 + *(int *)(pbVar9 + 4) * 4 + iVar16 + 8;
          if (sVar10 != 0) {
            param_1 = (byte *)((uVar14 - 1 & 0xffff) + 1);
            pbVar17 = param_4;
            do {
              if (*_param_6 == 0) {
                local_28 = (uint)pbVar17[(int)(pbVar9 + ((iVar16 + 8) - (int)param_4))];
                local_24 = (uint)*pbVar17;
                pbVar1 = (byte *)(iVar15 + local_28 * 4);
                pbVar2 = (byte *)(iVar15 + local_24 * 4);
                *pbVar17 = *(byte *)((uint)(byte)(&DAT_00819358)
                                                 [(uint)pbVar1[2] * 0x20 +
                                                  (uint)pbVar2[2] + uVar8 * 0x400] +
                                    DAT_0081d358 +
                                    ((uint)(byte)(&DAT_00819358)
                                                 [(uint)pbVar1[1] * 0x20 +
                                                  (uint)pbVar2[1] + uVar8 * 0x400] +
                                    (uint)(byte)(&DAT_00819358)
                                                [(uint)*pbVar2 +
                                                 (uint)*pbVar1 * 0x20 + uVar8 * 0x400] * 0x20) *
                                    0x20);
                iVar15 = DAT_00825364;
              }
              pbVar17 = pbVar17 + 1;
              _param_6 = _param_6 + 1;
              param_1 = param_1 + -1;
            } while (param_1 != (byte *)0x0);
          }
          _param_6 = param_4 + uVar14;
          pbVar9 = pbVar9 + *(short *)(pbVar9 + 2) * 2 + 8;
        }
        pbVar9 = pbVar9 + *(int *)pbVar9 + 4;
        uVar14 = uVar7 - uVar14;
      }
joined_r0x00485c8c:
      for (; (uVar14 != 0 && (*(short *)pbVar9 != 4)); pbVar9 = pbVar9 + *(int *)pbVar9 + 4) {
        uVar12 = (uint)*(short *)(pbVar9 + 2);
        uVar13 = uVar12;
        if (uVar14 < uVar12) {
          uVar13 = uVar14;
        }
        sVar10 = (short)uVar13;
        switch(*(short *)pbVar9) {
        case 0:
          _param_6 = _param_6 + uVar12;
          pbVar9 = pbVar9 + 4;
          break;
        case 1:
          local_20 = (uint)pbVar9[4];
          bVar3 = *(byte *)(iVar15 + local_20 * 4);
          iVar16 = iVar15 + local_20 * 4;
          bVar4 = *(byte *)(iVar16 + 1);
          bVar5 = *(byte *)(iVar16 + 2);
          if (sVar10 != 0) {
            local_48 = (uVar13 - 1 & 0xffff) + 1;
            param_1 = _param_6;
            do {
              local_18 = (uint)*param_1;
              pbVar17 = (byte *)(iVar15 + local_18 * 4);
              *param_1 = *(byte *)((uint)(byte)(&DAT_00819358)
                                               [(uint)pbVar17[2] +
                                                (uint)bVar5 * 0x20 + uVar8 * 0x400] +
                                  DAT_0081d358 +
                                  ((uint)(byte)(&DAT_00819358)
                                               [(uint)pbVar17[1] +
                                                (uint)bVar4 * 0x20 + uVar8 * 0x400] +
                                  (uint)(byte)(&DAT_00819358)
                                              [(uint)*pbVar17 + (uint)bVar3 * 0x20 + uVar8 * 0x400]
                                  * 0x20) * 0x20);
              param_1 = param_1 + 1;
              local_48 = local_48 + -1;
              iVar15 = DAT_00825364;
            } while (local_48 != 0);
          }
          _param_6 = _param_6 + *(short *)(pbVar9 + 2);
          pbVar9 = pbVar9 + 8;
          break;
        case 2:
          if (sVar10 != 0) {
            param_8 = (uVar13 - 1 & 0xffff) + 1;
            pbVar17 = _param_6;
            do {
              local_10 = (uint)pbVar17[(int)(pbVar9 + (4 - (int)_param_6))];
              local_14 = (uint)*pbVar17;
              pbVar1 = (byte *)(iVar15 + local_14 * 4);
              pbVar2 = (byte *)(iVar15 + local_10 * 4);
              *pbVar17 = *(byte *)((uint)(byte)(&DAT_00819358)
                                               [(uint)pbVar1[2] +
                                                (uint)pbVar2[2] * 0x20 + uVar8 * 0x400] +
                                  DAT_0081d358 +
                                  ((uint)(byte)(&DAT_00819358)
                                               [(uint)pbVar1[1] +
                                                (uint)pbVar2[1] * 0x20 + uVar8 * 0x400] +
                                  (uint)(byte)(&DAT_00819358)
                                              [(uint)*pbVar1 + (uint)*pbVar2 * 0x20 + uVar8 * 0x400]
                                  * 0x20) * 0x20);
              param_8 = param_8 - 1;
              iVar15 = DAT_00825364;
              pbVar17 = pbVar17 + 1;
            } while (param_8 != 0);
          }
          _param_6 = _param_6 + *(short *)(pbVar9 + 2);
          pbVar9 = pbVar9 + *(short *)(pbVar9 + 2) + 4;
          break;
        case 3:
          param_1 = pbVar9 + *(int *)(pbVar9 + 4) * 4 + 8;
          if (sVar10 != 0) {
            local_48 = (uVar13 - 1 & 0xffff) + 1;
            pbVar17 = _param_6;
            do {
              if (*param_1 == 0) {
                local_8 = (uint)pbVar17[(int)(pbVar9 + (8 - (int)_param_6))];
                local_c = (uint)*pbVar17;
                pbVar1 = (byte *)(iVar15 + local_c * 4);
                pbVar2 = (byte *)(iVar15 + local_8 * 4);
                *pbVar17 = *(byte *)((uint)(byte)(&DAT_00819358)
                                                 [(uint)pbVar1[2] +
                                                  (uint)pbVar2[2] * 0x20 + uVar8 * 0x400] +
                                    DAT_0081d358 +
                                    ((uint)(byte)(&DAT_00819358)
                                                 [(uint)pbVar1[1] +
                                                  (uint)pbVar2[1] * 0x20 + uVar8 * 0x400] +
                                    (uint)(byte)(&DAT_00819358)
                                                [(uint)*pbVar1 +
                                                 (uint)*pbVar2 * 0x20 + uVar8 * 0x400] * 0x20) *
                                    0x20);
                iVar15 = DAT_00825364;
              }
              pbVar17 = pbVar17 + 1;
              param_1 = param_1 + 1;
              local_48 = local_48 + -1;
            } while (local_48 != 0);
          }
          _param_6 = _param_6 + uVar13;
          pbVar9 = pbVar9 + *(short *)(pbVar9 + 2) * 2 + 8;
        }
        uVar14 = uVar14 - uVar13;
      }
      param_4 = param_4 + param_3;
      local_44 = local_44 + -1;
    } while (local_44 != 0);
  }
  return;
LAB_00485903:
  iVar16 = (int)*(short *)(pbVar9 + 2);
  uVar13 = uVar13 + iVar16;
  switch(sVar10) {
  case 0:
    pbVar9 = pbVar9 + 4;
    break;
  case 1:
    pbVar9 = pbVar9 + 8;
    break;
  case 2:
    pbVar9 = pbVar9 + iVar16 + 4;
    break;
  case 3:
    pbVar9 = pbVar9 + iVar16 * 2 + 8;
  }
  pbVar9 = pbVar9 + *(int *)pbVar9 + 4;
  sVar10 = *(short *)pbVar9;
  if (sVar10 == 4) goto joined_r0x00485c8c;
  goto LAB_004858f5;
}


