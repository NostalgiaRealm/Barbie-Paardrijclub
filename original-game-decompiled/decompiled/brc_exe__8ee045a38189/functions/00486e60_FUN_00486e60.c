
/* ==== FUN_00486e60 @ 00486e60 ==== 
 * signature: undefined __cdecl FUN_00486e60(int param_1, short param_2, short param_3, ushort * param_4, int * param_5, ushort param_6, uint param_7, uint param_8)
 * body: 00486e60-004875a7
 */

void __cdecl
FUN_00486e60(int param_1,short param_2,short param_3,ushort *param_4,int *param_5,ushort param_6,
            uint param_7,uint param_8)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  undefined1 *puVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  ushort *puVar13;
  int *piVar15;
  int local_14;
  int local_10;
  ushort *puVar14;
  
  uVar5 = param_7;
  piVar4 = param_5;
  iVar3 = param_1;
  piVar9 = (int *)(param_1 + 0xc + (short)param_6 * 4 + *(int *)(param_1 + 8));
  puVar8 = &DAT_00819358 + (param_8 & 0xffff) * 0x400;
  if (param_2 != 0) {
    local_10 = (int)param_2;
    do {
      iVar10 = *piVar9;
      piVar9 = piVar9 + 1;
      piVar11 = (int *)0x0;
      _param_2 = param_4;
      piVar15 = (int *)(iVar3 + iVar10 + *(int *)(iVar3 + iVar10) + 4);
      sVar6 = (short)*piVar15;
      puVar13 = param_4;
      uVar12 = uVar5;
      if (sVar6 != 4) {
LAB_00486ef5:
        if ((piVar4 < piVar11) ||
           ((int *)((int)*(short *)((int)piVar15 + 2) + (int)piVar11) <= piVar4)) goto LAB_00486f03;
        iVar10 = (int)piVar4 - (int)piVar11;
        uVar12 = *(short *)((int)piVar15 + 2) - iVar10;
        if (uVar5 < uVar12) {
          uVar12 = uVar5;
        }
        uVar1 = (ushort)uVar12;
        switch((short)*piVar15) {
        case 0:
          piVar15 = piVar15 + 1;
          _param_2 = (ushort *)(uVar12 + (int)param_4);
          break;
        case 1:
          uVar2 = *(ushort *)(piVar15 + 1);
          if (puVar8 == (undefined1 *)0x0) {
            if (uVar1 >> 1 != 0) {
              uVar7 = (uint)(uVar1 >> 1);
              do {
                *puVar13 = (ushort)((*puVar13 & 0xfffff7de) + (uVar2 & 0xfffff7de) >> 1);
                uVar7 = uVar7 - 1;
                puVar13 = puVar13 + 1;
              } while (uVar7 != 0);
              piVar15 = piVar15 + 2;
              _param_2 = (ushort *)(uVar12 + (int)param_4);
              break;
            }
          }
          else if (uVar1 >> 1 != 0) {
            _param_2 = (ushort *)((ushort)((uVar1 >> 1) - 1) + 1);
            do {
              uVar1 = *puVar13;
              *puVar13 = ((ushort)(byte)puVar8[(uint)(uVar1 >> 0xb) + (uVar2 >> 6 & 0xffffffe0)] <<
                          5 | (ushort)(byte)puVar8[(uVar1 >> 6 & 0x1f) + (uVar2 >> 1 & 0x3e0)]) << 6
                         | (ushort)(byte)puVar8[(uVar1 & 0x1f) + (uVar2 & 0x1f) * 0x20];
              _param_2 = (ushort *)((int)_param_2 + -1);
              puVar13 = puVar13 + 1;
            } while (_param_2 != (ushort *)0x0);
          }
          piVar15 = piVar15 + 2;
          _param_2 = (ushort *)(uVar12 + (int)param_4);
          break;
        case 2:
          if (uVar1 >> 1 != 0) {
            param_1 = (ushort)((uVar1 >> 1) - 1) + 1;
            do {
              uVar1 = *(ushort *)((int)puVar13 + (int)piVar15 + (iVar10 - (int)param_4) + 4);
              uVar2 = *puVar13;
              *puVar13 = ((ushort)(byte)puVar8[(uVar2 >> 6 & 0x1f) + (uVar1 >> 1 & 0x3e0)] |
                         (ushort)(byte)puVar8[(uint)(uVar2 >> 0xb) + (uVar1 >> 6 & 0xffffffe0)] << 5
                         ) << 6 | (ushort)(byte)puVar8[(uVar1 & 0x1f) * 0x20 + (uVar2 & 0x1f)];
              puVar13 = puVar13 + 1;
              param_1 = param_1 + -1;
            } while (param_1 != 0);
          }
          _param_2 = (ushort *)(uVar12 + (int)param_4);
          piVar15 = (int *)((int)piVar15 + *(short *)((int)piVar15 + 2) + 4);
          break;
        case 3:
          _param_2 = (ushort *)((int)piVar15 + piVar15[1] * 4 + iVar10 + 8);
          if (uVar1 >> 1 != 0) {
            param_7 = (ushort)((uVar1 >> 1) - 1) + 1;
            do {
              if (*_param_2 == 0) {
                uVar1 = *(ushort *)((int)puVar13 + (int)piVar15 + ((iVar10 + 8) - (int)param_4));
                uVar2 = *puVar13;
                *puVar13 = ((ushort)(byte)puVar8[(uVar2 >> 6 & 0x1f) + (uVar1 >> 1 & 0x3e0)] |
                           (ushort)(byte)puVar8[(uint)(uVar2 >> 0xb) + (uVar1 >> 6 & 0xffffffe0)] <<
                           5) << 6 | (ushort)(byte)puVar8[(uVar1 & 0x1f) * 0x20 + (uVar2 & 0x1f)];
              }
              puVar13 = puVar13 + 1;
              _param_2 = _param_2 + 1;
              param_7 = param_7 - 1;
            } while (param_7 != 0);
          }
          _param_2 = (ushort *)(uVar12 + (int)param_4);
          piVar15 = (int *)((int)piVar15 + *(short *)((int)piVar15 + 2) * 2 + 8);
        }
        piVar15 = (int *)((int)piVar15 + *piVar15 + 4);
        puVar13 = _param_2;
        uVar12 = uVar5 - uVar12;
      }
joined_r0x00487275:
      for (; (uVar12 != 0 && ((short)*piVar15 != 4)); piVar15 = (int *)((int)piVar15 + *piVar15 + 4)
          ) {
        uVar7 = (uint)*(short *)((int)piVar15 + 2);
        _param_6 = uVar7;
        if (uVar12 < uVar7) {
          _param_6 = uVar12;
        }
        switch((short)*piVar15) {
        case 0:
          puVar13 = (ushort *)((int)puVar13 + uVar7);
          piVar15 = piVar15 + 1;
          _param_2 = puVar13;
          break;
        case 1:
          uVar1 = *(ushort *)(piVar15 + 1);
          if (puVar8 == (undefined1 *)0x0) {
            if (param_6 >> 1 != 0) {
              uVar7 = (uint)(param_6 >> 1);
              do {
                *puVar13 = (ushort)((*puVar13 & 0xfffff7de) + (uVar1 & 0xfffff7de) >> 1);
                uVar7 = uVar7 - 1;
                puVar13 = puVar13 + 1;
              } while (uVar7 != 0);
            }
          }
          else if (param_6 >> 1 != 0) {
            param_1 = (ushort)((param_6 >> 1) - 1) + 1;
            do {
              uVar2 = *puVar13;
              *puVar13 = ((ushort)(byte)puVar8[(uint)(uVar2 >> 0xb) + (uVar1 >> 6 & 0xffffffe0)] <<
                          5 | (ushort)(byte)puVar8[(uVar2 >> 6 & 0x1f) + (uVar1 >> 1 & 0x3e0)]) << 6
                         | (ushort)(byte)puVar8[(uVar2 & 0x1f) + (uVar1 & 0x1f) * 0x20];
              param_1 = param_1 + -1;
              puVar13 = puVar13 + 1;
            } while (param_1 != 0);
          }
          puVar13 = (ushort *)((int)_param_2 + (int)*(short *)((int)piVar15 + 2));
          piVar15 = piVar15 + 2;
          _param_2 = puVar13;
          break;
        case 2:
          if (param_6 >> 1 != 0) {
            iVar10 = 4 - (int)puVar13;
            param_8 = (ushort)((param_6 >> 1) - 1) + 1;
            do {
              uVar1 = *(ushort *)((int)puVar13 + (int)piVar15 + iVar10);
              uVar2 = *puVar13;
              *puVar13 = ((ushort)(byte)puVar8[(uVar2 >> 6 & 0x1f) + (uVar1 >> 1 & 0x3e0)] |
                         (ushort)(byte)puVar8[(uint)(uVar2 >> 0xb) + (uVar1 >> 6 & 0xffffffe0)] << 5
                         ) << 6 | (ushort)(byte)puVar8[(uVar1 & 0x1f) * 0x20 + (uVar2 & 0x1f)];
              puVar13 = puVar13 + 1;
              param_8 = param_8 - 1;
            } while (param_8 != 0);
          }
          puVar13 = (ushort *)((int)_param_2 + (int)*(short *)((int)piVar15 + 2));
          piVar15 = (int *)((int)piVar15 + *(short *)((int)piVar15 + 2) + 4);
          _param_2 = puVar13;
          break;
        case 3:
          param_5 = piVar15 + piVar15[1] + 2;
          puVar14 = puVar13;
          if (param_6 >> 1 != 0) {
            iVar10 = 8 - (int)puVar13;
            local_14 = (ushort)((param_6 >> 1) - 1) + 1;
            do {
              if ((short)*param_5 == 0) {
                uVar1 = *(ushort *)((int)puVar13 + (int)piVar15 + iVar10);
                uVar2 = *puVar13;
                *puVar13 = ((ushort)(byte)puVar8[(uVar2 >> 6 & 0x1f) + (uVar1 >> 1 & 0x3e0)] |
                           (ushort)(byte)puVar8[(uint)(uVar2 >> 0xb) + (uVar1 >> 6 & 0xffffffe0)] <<
                           5) << 6 | (ushort)(byte)puVar8[(uVar1 & 0x1f) * 0x20 + (uVar2 & 0x1f)];
              }
              puVar13 = puVar13 + 1;
              param_5 = (int *)((int)param_5 + 2);
              local_14 = local_14 + -1;
              puVar14 = _param_2;
            } while (local_14 != 0);
          }
          puVar13 = (ushort *)((int)puVar14 + _param_6);
          piVar15 = (int *)((int)piVar15 + *(short *)((int)piVar15 + 2) * 2 + 8);
          _param_2 = puVar13;
        }
        uVar12 = uVar12 - _param_6;
      }
      param_4 = (ushort *)((int)param_4 + (int)param_3);
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  return;
LAB_00486f03:
  iVar10 = (int)*(short *)((int)piVar15 + 2);
  piVar11 = (int *)((int)piVar11 + iVar10);
  switch(sVar6) {
  case 0:
    piVar15 = piVar15 + 1;
    break;
  case 1:
    piVar15 = piVar15 + 2;
    break;
  case 2:
    piVar15 = (int *)((int)piVar15 + iVar10 + 4);
    break;
  case 3:
    piVar15 = (int *)((int)piVar15 + iVar10 * 2 + 8);
  }
  piVar15 = (int *)((int)piVar15 + *piVar15 + 4);
  sVar6 = (short)*piVar15;
  if (sVar6 == 4) goto joined_r0x00487275;
  goto LAB_00486ef5;
}


