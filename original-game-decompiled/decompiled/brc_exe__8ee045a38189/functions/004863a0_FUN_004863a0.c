
/* ==== FUN_004863a0 @ 004863a0 ==== 
 * signature: undefined __cdecl FUN_004863a0(int param_1, short param_2, short param_3, ushort * param_4, uint param_5, short param_6, uint param_7, int * param_8)
 * body: 004863a0-00486ad2
 */

void __cdecl
FUN_004863a0(int param_1,short param_2,short param_3,ushort *param_4,uint param_5,short param_6,
            uint param_7,int *param_8)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  undefined1 *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  int *piVar13;
  uint uVar14;
  int local_18;
  int local_14;
  int local_10;
  
  uVar4 = param_7;
  iVar3 = param_1;
  piVar8 = (int *)(*(int *)(param_1 + 8) + 4 + param_6 * 4 + param_1 + 8);
  puVar7 = &DAT_00819358 + ((uint)param_8 & 0xffff) * 0x400;
  if (param_2 != 0) {
    local_10 = (int)param_2;
    do {
      piVar13 = (int *)(*piVar8 + iVar3);
      piVar8 = piVar8 + 1;
      uVar10 = 0;
      sVar5 = *(short *)((int)piVar13 + *piVar13 + 4);
      piVar13 = (int *)((int)piVar13 + *piVar13 + 4);
      _param_6 = param_4;
      puVar12 = param_4;
      uVar11 = uVar4;
      if (sVar5 != 4) {
LAB_00486437:
        if ((param_5 < uVar10) || ((int)*(short *)((int)piVar13 + 2) + uVar10 <= param_5))
        goto LAB_00486449;
        iVar9 = param_5 - uVar10;
        uVar11 = *(short *)((int)piVar13 + 2) - iVar9;
        if (uVar4 < uVar11) {
          uVar11 = uVar4;
        }
        uVar1 = (ushort)uVar11;
        switch((short)*piVar13) {
        case 0:
          piVar13 = piVar13 + 1;
          _param_6 = (ushort *)(uVar11 + (int)param_4);
          break;
        case 1:
          uVar2 = *(ushort *)(piVar13 + 1);
          uVar10 = (uint)uVar2;
          if (puVar7 == (undefined1 *)0x0) {
            if (uVar1 >> 1 != 0) {
              uVar6 = (uint)(uVar1 >> 1);
              do {
                *puVar12 = (ushort)((int)((*puVar12 & 0xfffffbde) + (uVar10 & 0xfbde)) >> 1);
                uVar6 = uVar6 - 1;
                puVar12 = puVar12 + 1;
              } while (uVar6 != 0);
              piVar13 = piVar13 + 2;
              _param_6 = (ushort *)(uVar11 + (int)param_4);
              break;
            }
          }
          else if (uVar1 >> 1 != 0) {
            _param_6 = (ushort *)((ushort)((uVar1 >> 1) - 1) + 1);
            do {
              uVar1 = *puVar12;
              *puVar12 = ((ushort)(byte)puVar7[(uint)(uVar1 >> 10) + (uVar2 >> 5 & 0xffffffe0)] << 5
                         | (ushort)(byte)puVar7[(uVar1 >> 5 & 0x1f) + (uVar10 & 0x3e0)]) << 5 |
                         (ushort)(byte)puVar7[(uVar1 & 0x1f) + (uVar10 & 0x1f) * 0x20];
              _param_6 = (ushort *)((int)_param_6 + -1);
              puVar12 = puVar12 + 1;
            } while (_param_6 != (ushort *)0x0);
          }
          piVar13 = piVar13 + 2;
          _param_6 = (ushort *)(uVar11 + (int)param_4);
          break;
        case 2:
          if (uVar1 >> 1 != 0) {
            param_7 = (ushort)((uVar1 >> 1) - 1) + 1;
            do {
              uVar1 = *(ushort *)((int)puVar12 + (iVar9 - (int)param_4) + 4 + (int)piVar13);
              uVar2 = *puVar12;
              *puVar12 = ((ushort)(byte)puVar7[(uVar1 & 0x3e0) + (uVar2 >> 5 & 0x1f)] |
                         (ushort)(byte)puVar7[(uVar1 >> 5 & 0xffffffe0) + (uint)(uVar2 >> 10)] << 5)
                         << 5 | (ushort)(byte)puVar7[(uVar2 & 0x1f) + (uVar1 & 0x1f) * 0x20];
              puVar12 = puVar12 + 1;
              param_7 = param_7 - 1;
            } while (param_7 != 0);
          }
          _param_6 = (ushort *)(uVar11 + (int)param_4);
          piVar13 = (int *)((int)piVar13 + *(short *)((int)piVar13 + 2) + 4);
          break;
        case 3:
          _param_6 = (ushort *)((int)piVar13 + piVar13[1] * 4 + iVar9 + 8);
          if (uVar1 >> 1 != 0) {
            param_7 = (ushort)((uVar1 >> 1) - 1) + 1;
            do {
              if (*_param_6 == 0) {
                uVar1 = *(ushort *)((int)puVar12 + (int)piVar13 + ((iVar9 + 8) - (int)param_4));
                uVar2 = *puVar12;
                *puVar12 = ((ushort)(byte)puVar7[(uVar2 >> 5 & 0x1f) + (uVar1 & 0x3e0)] |
                           (ushort)(byte)puVar7[(uint)(uVar2 >> 10) + (uVar1 >> 5 & 0xffffffe0)] <<
                           5) << 5 | (ushort)(byte)puVar7[(uVar1 & 0x1f) * 0x20 + (uVar2 & 0x1f)];
              }
              puVar12 = puVar12 + 1;
              _param_6 = _param_6 + 1;
              param_7 = param_7 - 1;
            } while (param_7 != 0);
          }
          _param_6 = (ushort *)(uVar11 + (int)param_4);
          piVar13 = (int *)((int)piVar13 + *(short *)((int)piVar13 + 2) * 2 + 8);
        }
        piVar13 = (int *)((int)piVar13 + *piVar13 + 4);
        puVar12 = _param_6;
        uVar11 = uVar4 - uVar11;
      }
joined_r0x004867a5:
      for (; (uVar11 != 0 && ((short)*piVar13 != 4)); piVar13 = (int *)((int)piVar13 + *piVar13 + 4)
          ) {
        uVar6 = (uint)*(short *)((int)piVar13 + 2);
        uVar10 = uVar6;
        if (uVar11 < uVar6) {
          uVar10 = uVar11;
        }
        uVar1 = (ushort)uVar10;
        switch((short)*piVar13) {
        case 0:
          puVar12 = (ushort *)((int)puVar12 + uVar6);
          piVar13 = piVar13 + 1;
          _param_6 = puVar12;
          break;
        case 1:
          uVar2 = *(ushort *)(piVar13 + 1);
          uVar6 = (uint)uVar2;
          if (puVar7 == (undefined1 *)0x0) {
            if (uVar1 >> 1 != 0) {
              uVar14 = (uint)(uVar1 >> 1);
              do {
                *puVar12 = (ushort)((int)((*puVar12 & 0xfffffbde) + (uVar6 & 0xfbde)) >> 1);
                uVar14 = uVar14 - 1;
                puVar12 = puVar12 + 1;
              } while (uVar14 != 0);
            }
          }
          else if (uVar1 >> 1 != 0) {
            param_1 = (ushort)((uVar1 >> 1) - 1) + 1;
            do {
              uVar1 = *puVar12;
              *puVar12 = ((ushort)(byte)puVar7[(uint)(uVar1 >> 10) + (uVar2 >> 5 & 0xffffffe0)] << 5
                         | (ushort)(byte)puVar7[(uVar1 >> 5 & 0x1f) + (uVar6 & 0x3e0)]) << 5 |
                         (ushort)(byte)puVar7[(uVar1 & 0x1f) + (uVar6 & 0x1f) * 0x20];
              param_1 = param_1 + -1;
              puVar12 = puVar12 + 1;
            } while (param_1 != 0);
          }
          puVar12 = (ushort *)((int)_param_6 + (int)*(short *)((int)piVar13 + 2));
          piVar13 = piVar13 + 2;
          _param_6 = puVar12;
          break;
        case 2:
          if (uVar1 >> 1 != 0) {
            iVar9 = 4 - (int)puVar12;
            local_18 = (ushort)((uVar1 >> 1) - 1) + 1;
            do {
              uVar1 = *(ushort *)((int)puVar12 + (int)piVar13 + iVar9);
              uVar2 = *puVar12;
              *puVar12 = ((ushort)(byte)puVar7[(uVar2 >> 5 & 0x1f) + (uVar1 & 0x3e0)] |
                         (ushort)(byte)puVar7[(uint)(uVar2 >> 10) + (uVar1 >> 5 & 0xffffffe0)] << 5)
                         << 5 | (ushort)(byte)puVar7[(uVar1 & 0x1f) * 0x20 + (uVar2 & 0x1f)];
              puVar12 = puVar12 + 1;
              local_18 = local_18 + -1;
            } while (local_18 != 0);
          }
          puVar12 = (ushort *)((int)_param_6 + (int)*(short *)((int)piVar13 + 2));
          piVar13 = (int *)((int)piVar13 + *(short *)((int)piVar13 + 2) + 4);
          _param_6 = puVar12;
          break;
        case 3:
          param_8 = piVar13 + piVar13[1] + 2;
          if (uVar1 >> 1 != 0) {
            local_14 = (ushort)((uVar1 >> 1) - 1) + 1;
            do {
              if ((short)*param_8 == 0) {
                uVar1 = *(ushort *)((int)puVar12 + (int)piVar13 + (8 - (int)_param_6));
                uVar2 = *puVar12;
                *puVar12 = ((ushort)(byte)puVar7[(uVar2 >> 5 & 0x1f) + (uVar1 & 0x3e0)] |
                           (ushort)(byte)puVar7[(uint)(uVar2 >> 10) + (uVar1 >> 5 & 0xffffffe0)] <<
                           5) << 5 | (ushort)(byte)puVar7[(uVar1 & 0x1f) * 0x20 + (uVar2 & 0x1f)];
              }
              puVar12 = puVar12 + 1;
              param_8 = (int *)((int)param_8 + 2);
              local_14 = local_14 + -1;
            } while (local_14 != 0);
          }
          puVar12 = (ushort *)((int)_param_6 + uVar10);
          piVar13 = (int *)((int)piVar13 + *(short *)((int)piVar13 + 2) * 2 + 8);
          _param_6 = puVar12;
        }
        uVar11 = uVar11 - uVar10;
      }
      param_4 = (ushort *)((int)param_4 + (int)param_3);
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  return;
LAB_00486449:
  iVar9 = (int)*(short *)((int)piVar13 + 2);
  uVar10 = uVar10 + iVar9;
  switch(sVar5) {
  case 0:
    piVar13 = piVar13 + 1;
    break;
  case 1:
    piVar13 = piVar13 + 2;
    break;
  case 2:
    piVar13 = (int *)((int)piVar13 + iVar9 + 4);
    break;
  case 3:
    piVar13 = (int *)((int)piVar13 + iVar9 * 2 + 8);
  }
  piVar13 = (int *)((int)piVar13 + *piVar13 + 4);
  sVar5 = (short)*piVar13;
  if (sVar5 == 4) goto joined_r0x004867a5;
  goto LAB_00486437;
}


