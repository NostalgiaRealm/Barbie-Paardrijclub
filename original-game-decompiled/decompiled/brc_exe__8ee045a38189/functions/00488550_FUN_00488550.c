
/* ==== FUN_00488550 @ 00488550 ==== 
 * signature: undefined __cdecl FUN_00488550(int * param_1, short param_2, short param_3, undefined1 * param_4, uint param_5, short param_6, uint param_7, uint * param_8, int param_9, int param_10)
 * body: 00488550-00488bf8
 */

void __cdecl
FUN_00488550(int *param_1,short param_2,short param_3,undefined1 *param_4,uint param_5,short param_6
            ,uint param_7,uint *param_8,int param_9,int param_10)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  int *piVar13;
  int *piVar14;
  uint *puVar15;
  int local_18;
  int local_14;
  int local_10;
  
  uVar2 = param_7;
  piVar1 = param_1;
  piVar3 = (int *)(param_1[2] + 4 + param_6 * 4 + (int)(param_1 + 2));
  if (param_2 != 0) {
    local_10 = (int)param_2;
    do {
      iVar5 = *piVar3;
      uVar4 = *param_8;
      piVar3 = piVar3 + 1;
      _param_2 = (int *)param_4;
      uVar4 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 | (uVar4 & 0xff0000 | uVar4 >> 0x10) >> 8;
      uVar11 = 0;
      piVar14 = (int *)(iVar5 + (int)piVar1 + *(int *)(iVar5 + (int)piVar1) + 4);
      sVar6 = (short)*piVar14;
      iVar5 = param_10;
      puVar15 = param_8;
      uVar10 = uVar2;
      if (sVar6 != 4) {
LAB_00488603:
        if ((param_5 < uVar11) || ((int)*(short *)((int)piVar14 + 2) + uVar11 <= param_5))
        goto LAB_00488615;
        iVar9 = param_5 - uVar11;
        uVar10 = *(short *)((int)piVar14 + 2) - iVar9;
        if (uVar2 < uVar10) {
          uVar10 = uVar2;
        }
        sVar6 = (short)uVar10;
        switch((short)*piVar14) {
        case 0:
          piVar14 = piVar14 + 1;
          _param_2 = (int *)(param_4 + uVar10);
          uVar11 = (uVar10 - param_10) + 0x1f;
          if (0x1f < (ushort)uVar11) {
            uVar4 = uVar11 & 0xffff;
            uVar11 = uVar11 & 0x1f;
            uVar4 = uVar4 >> 5;
            puVar15 = param_8 + uVar4;
            uVar4 = param_8[uVar4];
            uVar4 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 | (uVar4 & 0xff0000 | uVar4 >> 0x10) >> 8;
          }
          iVar5 = 0x1f - uVar11;
          break;
        case 1:
          iVar9 = piVar14[1];
          _param_2 = (int *)param_4;
          if (sVar6 != 0) {
            param_7 = (uVar10 - 1 & 0xffff) + 1;
            do {
              if ((uVar4 & 1 << ((byte)iVar5 & 0x1f)) != 0) {
                *(char *)_param_2 = (char)iVar9;
              }
              if ((short)iVar5 == 0) {
                uVar4 = puVar15[1];
                puVar15 = puVar15 + 1;
                iVar5 = 0x1f;
                uVar4 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 |
                        (uVar4 & 0xff0000 | uVar4 >> 0x10) >> 8;
              }
              else {
                iVar5 = iVar5 + 0xffff;
              }
              _param_2 = (int *)((int)_param_2 + 1);
              param_7 = param_7 - 1;
            } while (param_7 != 0);
          }
          _param_2 = (int *)(param_4 + uVar10);
          piVar14 = piVar14 + 2;
          break;
        case 2:
          puVar12 = (undefined1 *)(iVar9 + 4 + (int)piVar14);
          if (sVar6 != 0) {
            iVar9 = (int)param_4 - (int)puVar12;
            param_7 = (uVar10 - 1 & 0xffff) + 1;
            do {
              if ((uVar4 & 1 << ((byte)iVar5 & 0x1f)) != 0) {
                puVar12[iVar9] = *puVar12;
              }
              if ((short)iVar5 == 0) {
                uVar4 = puVar15[1];
                puVar15 = puVar15 + 1;
                iVar5 = 0x1f;
                uVar4 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 |
                        (uVar4 & 0xff0000 | uVar4 >> 0x10) >> 8;
              }
              else {
                iVar5 = iVar5 + 0xffff;
              }
              puVar12 = puVar12 + 1;
              param_7 = param_7 - 1;
            } while (param_7 != 0);
          }
          _param_2 = (int *)(param_4 + uVar10);
          piVar14 = (int *)((int)piVar14 + *(short *)((int)piVar14 + 2) + 4);
          break;
        case 3:
          puVar12 = (undefined1 *)(iVar9 + 8 + (int)piVar14);
          _param_2 = (int *)(puVar12 + piVar14[1] * 4);
          if (sVar6 != 0) {
            iVar9 = (int)param_4 - (int)puVar12;
            param_1 = (int *)((uVar10 - 1 & 0xffff) + 1);
            do {
              if ((*(char *)_param_2 == '\0') && ((uVar4 & 1 << ((byte)iVar5 & 0x1f)) != 0)) {
                puVar12[iVar9] = *puVar12;
              }
              if ((short)iVar5 == 0) {
                uVar4 = puVar15[1];
                puVar15 = puVar15 + 1;
                iVar5 = 0x1f;
                uVar4 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 |
                        (uVar4 & 0xff0000 | uVar4 >> 0x10) >> 8;
              }
              else {
                iVar5 = iVar5 + 0xffff;
              }
              puVar12 = puVar12 + 1;
              _param_2 = (int *)((int)_param_2 + 1);
              param_1 = (int *)((int)param_1 + -1);
            } while (param_1 != (int *)0x0);
          }
          _param_2 = (int *)(param_4 + uVar10);
          piVar14 = (int *)((int)piVar14 + *(short *)((int)piVar14 + 2) * 2 + 8);
        }
        piVar14 = (int *)((int)piVar14 + *piVar14 + 4);
        uVar10 = uVar2 - uVar10;
      }
joined_r0x00488910:
      while ((uVar10 != 0 && ((short)*piVar14 != 4))) {
        uVar7 = (uint)*(short *)((int)piVar14 + 2);
        uVar11 = uVar7;
        if (uVar10 < uVar7) {
          uVar11 = uVar10;
        }
        sVar6 = (short)uVar11;
        piVar13 = piVar14;
        switch((short)*piVar14) {
        case 0:
          piVar13 = piVar14 + 1;
          _param_2 = (int *)((int)_param_2 + uVar7);
          uVar8 = (0x1f - iVar5) + (uint)*(ushort *)((int)piVar14 + 2);
          uVar7 = uVar8;
          if (0x1f < (ushort)uVar8) {
            uVar7 = uVar8 & 0x1f;
            uVar8 = (uVar8 & 0xffff) >> 5;
            uVar4 = puVar15[uVar8];
            puVar15 = puVar15 + uVar8;
            uVar4 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 | (uVar4 & 0xff0000 | uVar4 >> 0x10) >> 8;
          }
          iVar5 = 0x1f - uVar7;
          break;
        case 1:
          iVar9 = piVar14[1];
          if (sVar6 != 0) {
            local_18 = (uVar11 - 1 & 0xffff) + 1;
            param_1 = _param_2;
            do {
              if ((uVar4 & 1 << ((byte)iVar5 & 0x1f)) != 0) {
                *(char *)param_1 = (char)iVar9;
              }
              if ((short)iVar5 == 0) {
                uVar4 = puVar15[1];
                puVar15 = puVar15 + 1;
                iVar5 = 0x1f;
                uVar4 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 |
                        (uVar4 & 0xff0000 | uVar4 >> 0x10) >> 8;
              }
              else {
                iVar5 = iVar5 + 0xffff;
              }
              param_1 = (int *)((int)param_1 + 1);
              local_18 = local_18 + -1;
            } while (local_18 != 0);
          }
          _param_2 = (int *)((int)_param_2 + (int)*(short *)((int)piVar14 + 2));
          piVar13 = piVar14 + 2;
          break;
        case 2:
          piVar13 = piVar14 + 1;
          if (sVar6 != 0) {
            iVar9 = (int)_param_2 - (int)piVar13;
            local_18 = (uVar11 - 1 & 0xffff) + 1;
            do {
              if ((uVar4 & 1 << ((byte)iVar5 & 0x1f)) != 0) {
                *(char *)((int)piVar13 + iVar9) = (char)*piVar13;
              }
              if ((short)iVar5 == 0) {
                uVar4 = puVar15[1];
                puVar15 = puVar15 + 1;
                iVar5 = 0x1f;
                uVar4 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 |
                        (uVar4 & 0xff0000 | uVar4 >> 0x10) >> 8;
              }
              else {
                iVar5 = iVar5 + 0xffff;
              }
              piVar13 = (int *)((int)piVar13 + 1);
              local_18 = local_18 + -1;
            } while (local_18 != 0);
          }
          _param_2 = (int *)((int)_param_2 + (int)*(short *)((int)piVar14 + 2));
          piVar13 = (int *)((int)piVar14 + *(short *)((int)piVar14 + 2) + 4);
          break;
        case 3:
          piVar13 = piVar14 + 2;
          param_1 = piVar13 + piVar14[1];
          if (sVar6 != 0) {
            iVar9 = (int)_param_2 - (int)piVar13;
            local_14 = (uVar11 - 1 & 0xffff) + 1;
            do {
              if (((char)*param_1 == '\0') && ((uVar4 & 1 << ((byte)iVar5 & 0x1f)) != 0)) {
                *(char *)((int)piVar13 + iVar9) = (char)*piVar13;
              }
              if ((short)iVar5 == 0) {
                uVar4 = puVar15[1];
                puVar15 = puVar15 + 1;
                iVar5 = 0x1f;
                uVar4 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 |
                        (uVar4 & 0xff0000 | uVar4 >> 0x10) >> 8;
              }
              else {
                iVar5 = iVar5 + 0xffff;
              }
              piVar13 = (int *)((int)piVar13 + 1);
              param_1 = (int *)((int)param_1 + 1);
              local_14 = local_14 + -1;
            } while (local_14 != 0);
          }
          _param_2 = (int *)((int)_param_2 + uVar11);
          piVar13 = (int *)((int)piVar14 + *(short *)((int)piVar14 + 2) * 2 + 8);
        }
        uVar10 = uVar10 - uVar11;
        piVar14 = (int *)((int)piVar13 + *piVar13 + 4);
      }
      param_4 = param_4 + param_3;
      param_8 = (uint *)((int)param_8 + param_9);
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  return;
LAB_00488615:
  iVar9 = (int)*(short *)((int)piVar14 + 2);
  uVar11 = uVar11 + iVar9;
  switch(sVar6) {
  case 0:
    piVar14 = piVar14 + 1;
    break;
  case 1:
    piVar14 = piVar14 + 2;
    break;
  case 2:
    piVar14 = (int *)((int)piVar14 + iVar9 + 4);
    break;
  case 3:
    piVar14 = (int *)((int)piVar14 + iVar9 * 2 + 8);
  }
  piVar14 = (int *)((int)piVar14 + *piVar14 + 4);
  sVar6 = (short)*piVar14;
  if (sVar6 == 4) goto joined_r0x00488910;
  goto LAB_00488603;
}


