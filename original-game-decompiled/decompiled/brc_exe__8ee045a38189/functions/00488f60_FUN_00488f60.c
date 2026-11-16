
/* ==== FUN_00488f60 @ 00488f60 ==== 
 * signature: undefined __cdecl FUN_00488f60(int param_1, short param_2, short param_3, short * param_4, int * param_5, short param_6, uint param_7, uint * param_8, int param_9, int param_10)
 * body: 00488f60-00489648
 */

void __cdecl
FUN_00488f60(int param_1,short param_2,short param_3,short *param_4,int *param_5,short param_6,
            uint param_7,uint *param_8,int param_9,int param_10)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined2 *puVar12;
  int *piVar13;
  int *piVar14;
  uint *puVar15;
  int *local_18;
  int local_10;
  int local_c;
  
  uVar3 = param_7;
  piVar2 = param_5;
  local_18 = (int *)(*(int *)(param_1 + 8) + 4 + param_6 * 4 + param_1 + 8);
  if (param_2 != 0) {
    local_c = (int)param_2;
    do {
      iVar5 = *local_18;
      local_18 = local_18 + 1;
      uVar4 = *param_8;
      _param_6 = param_4;
      uVar4 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 | (uVar4 >> 0x10 | uVar4 & 0xff0000) >> 8;
      piVar13 = (int *)0x0;
      piVar14 = (int *)(iVar5 + param_1 + *(int *)(iVar5 + param_1) + 4);
      sVar6 = (short)*piVar14;
      iVar5 = param_10;
      puVar15 = param_8;
      uVar11 = uVar3;
      if (sVar6 != 4) {
LAB_0048900f:
        if ((piVar2 < piVar13) ||
           ((int *)((int)*(short *)((int)piVar14 + 2) + (int)piVar13) <= piVar2)) goto LAB_00489021;
        iVar10 = (int)piVar2 - (int)piVar13;
        uVar11 = *(short *)((int)piVar14 + 2) - iVar10;
        if (uVar3 < uVar11) {
          uVar11 = uVar3;
        }
        uVar1 = (ushort)uVar11;
        switch((short)*piVar14) {
        case 0:
          piVar14 = piVar14 + 1;
          _param_6 = (short *)(uVar11 + (int)param_4);
          uVar7 = ((uVar11 >> 1) - param_10) + 0x1f;
          if (0x1f < (ushort)uVar7) {
            uVar4 = uVar7 & 0xffff;
            uVar7 = uVar7 & 0x1f;
            uVar4 = uVar4 >> 5;
            puVar15 = param_8 + uVar4;
            uVar4 = param_8[uVar4];
            uVar4 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 | (uVar4 >> 0x10 | uVar4 & 0xff0000) >> 8;
          }
          iVar5 = 0x1f - uVar7;
          break;
        case 1:
          iVar10 = piVar14[1];
          _param_6 = param_4;
          if (uVar1 >> 1 != 0) {
            param_7 = (ushort)((uVar1 >> 1) - 1) + 1;
            do {
              if ((uVar4 & 1 << ((byte)iVar5 & 0x1f)) != 0) {
                *_param_6 = (short)iVar10;
              }
              if ((short)iVar5 == 0) {
                uVar4 = puVar15[1];
                puVar15 = puVar15 + 1;
                iVar5 = 0x1f;
                uVar4 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 |
                        (uVar4 >> 0x10 | uVar4 & 0xff0000) >> 8;
              }
              else {
                iVar5 = iVar5 + 0xffff;
              }
              _param_6 = _param_6 + 1;
              param_7 = param_7 - 1;
            } while (param_7 != 0);
          }
          _param_6 = (short *)(uVar11 + (int)param_4);
          piVar14 = piVar14 + 2;
          break;
        case 2:
          puVar12 = (undefined2 *)(iVar10 + 4 + (int)piVar14);
          if (uVar1 >> 1 != 0) {
            iVar10 = (int)param_4 - (int)puVar12;
            param_7 = (ushort)((uVar1 >> 1) - 1) + 1;
            do {
              if ((uVar4 & 1 << ((byte)iVar5 & 0x1f)) != 0) {
                *(undefined2 *)((int)puVar12 + iVar10) = *puVar12;
              }
              if ((short)iVar5 == 0) {
                uVar4 = puVar15[1];
                puVar15 = puVar15 + 1;
                iVar5 = 0x1f;
                uVar4 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 |
                        (uVar4 >> 0x10 | uVar4 & 0xff0000) >> 8;
              }
              else {
                iVar5 = iVar5 + 0xffff;
              }
              puVar12 = puVar12 + 1;
              param_7 = param_7 - 1;
            } while (param_7 != 0);
          }
          _param_6 = (short *)(uVar11 + (int)param_4);
          piVar14 = (int *)((int)piVar14 + *(short *)((int)piVar14 + 2) + 4);
          break;
        case 3:
          puVar12 = (undefined2 *)(iVar10 + 8 + (int)piVar14);
          _param_6 = puVar12 + piVar14[1] * 2;
          if (uVar1 >> 1 != 0) {
            iVar10 = (int)param_4 - (int)puVar12;
            param_5 = (int *)((ushort)((uVar1 >> 1) - 1) + 1);
            do {
              if ((*_param_6 == 0) && ((uVar4 & 1 << ((byte)iVar5 & 0x1f)) != 0)) {
                *(undefined2 *)((int)puVar12 + iVar10) = *puVar12;
              }
              if ((short)iVar5 == 0) {
                uVar4 = puVar15[1];
                puVar15 = puVar15 + 1;
                iVar5 = 0x1f;
                uVar4 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 |
                        (uVar4 >> 0x10 | uVar4 & 0xff0000) >> 8;
              }
              else {
                iVar5 = iVar5 + 0xffff;
              }
              puVar12 = puVar12 + 1;
              _param_6 = _param_6 + 1;
              param_5 = (int *)((int)param_5 + -1);
            } while (param_5 != (int *)0x0);
          }
          _param_6 = (short *)(uVar11 + (int)param_4);
          piVar14 = (int *)((int)piVar14 + *(short *)((int)piVar14 + 2) * 2 + 8);
        }
        piVar14 = (int *)((int)piVar14 + *piVar14 + 4);
        uVar11 = uVar3 - uVar11;
      }
joined_r0x0048933b:
      while ((uVar11 != 0 && ((short)*piVar14 != 4))) {
        uVar7 = (int)*(short *)((int)piVar14 + 2);
        if (uVar11 < (uint)(int)*(short *)((int)piVar14 + 2)) {
          uVar7 = uVar11;
        }
        uVar1 = (ushort)uVar7;
        piVar13 = piVar14;
        switch((short)*piVar14) {
        case 0:
          piVar13 = piVar14 + 1;
          _param_6 = (short *)((int)_param_6 + (int)*(short *)((int)piVar14 + 2));
          uVar8 = (0x1f - iVar5) + (uint)(ushort)(*(short *)((int)piVar14 + 2) >> 1);
          uVar9 = uVar8;
          if (0x1f < (ushort)uVar8) {
            uVar9 = uVar8 & 0x1f;
            uVar8 = (uVar8 & 0xffff) >> 5;
            uVar4 = puVar15[uVar8];
            puVar15 = puVar15 + uVar8;
            uVar4 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 | (uVar4 >> 0x10 | uVar4 & 0xff0000) >> 8;
          }
          iVar5 = 0x1f - uVar9;
          break;
        case 1:
          iVar10 = piVar14[1];
          if (uVar1 >> 1 != 0) {
            param_5 = (int *)((ushort)((uVar1 >> 1) - 1) + 1);
            _param_2 = _param_6;
            do {
              if ((uVar4 & 1 << ((byte)iVar5 & 0x1f)) != 0) {
                *_param_2 = (short)iVar10;
              }
              if ((short)iVar5 == 0) {
                uVar4 = puVar15[1];
                puVar15 = puVar15 + 1;
                iVar5 = 0x1f;
                uVar4 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 |
                        (uVar4 >> 0x10 | uVar4 & 0xff0000) >> 8;
              }
              else {
                iVar5 = iVar5 + 0xffff;
              }
              _param_2 = _param_2 + 1;
              param_5 = (int *)((int)param_5 + -1);
            } while (param_5 != (int *)0x0);
          }
          _param_6 = (short *)((int)_param_6 + (int)*(short *)((int)piVar14 + 2));
          piVar13 = piVar14 + 2;
          break;
        case 2:
          piVar13 = piVar14 + 1;
          if (uVar1 >> 1 != 0) {
            iVar10 = (int)_param_6 - (int)piVar13;
            param_5 = (int *)((ushort)((uVar1 >> 1) - 1) + 1);
            do {
              if ((uVar4 & 1 << ((byte)iVar5 & 0x1f)) != 0) {
                *(short *)((int)piVar13 + iVar10) = (short)*piVar13;
              }
              if ((short)iVar5 == 0) {
                uVar4 = puVar15[1];
                puVar15 = puVar15 + 1;
                iVar5 = 0x1f;
                uVar4 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 |
                        (uVar4 >> 0x10 | uVar4 & 0xff0000) >> 8;
              }
              else {
                iVar5 = iVar5 + 0xffff;
              }
              piVar13 = (int *)((int)piVar13 + 2);
              param_5 = (int *)((int)param_5 + -1);
            } while (param_5 != (int *)0x0);
          }
          _param_6 = (short *)((int)_param_6 + (int)*(short *)((int)piVar14 + 2));
          piVar13 = (int *)((int)piVar14 + *(short *)((int)piVar14 + 2) + 4);
          break;
        case 3:
          piVar13 = piVar14 + 2;
          param_5 = piVar13 + piVar14[1];
          if (uVar1 >> 1 != 0) {
            iVar10 = (int)_param_6 - (int)piVar13;
            local_10 = (ushort)((uVar1 >> 1) - 1) + 1;
            do {
              if (((short)*param_5 == 0) && ((uVar4 & 1 << ((byte)iVar5 & 0x1f)) != 0)) {
                *(short *)((int)piVar13 + iVar10) = (short)*piVar13;
              }
              if ((short)iVar5 == 0) {
                uVar4 = puVar15[1];
                puVar15 = puVar15 + 1;
                iVar5 = 0x1f;
                uVar4 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 |
                        (uVar4 >> 0x10 | uVar4 & 0xff0000) >> 8;
              }
              else {
                iVar5 = iVar5 + 0xffff;
              }
              piVar13 = (int *)((int)piVar13 + 2);
              param_5 = (int *)((int)param_5 + 2);
              local_10 = local_10 + -1;
            } while (local_10 != 0);
          }
          _param_6 = (short *)((int)_param_6 + uVar7);
          piVar13 = (int *)((int)piVar14 + *(short *)((int)piVar14 + 2) * 2 + 8);
        }
        uVar11 = uVar11 - uVar7;
        piVar14 = (int *)((int)piVar13 + *piVar13 + 4);
      }
      param_4 = (short *)((int)param_4 + (int)param_3);
      param_8 = (uint *)((int)param_8 + param_9);
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
LAB_00489021:
  iVar10 = (int)*(short *)((int)piVar14 + 2);
  piVar13 = (int *)((int)piVar13 + iVar10);
  switch(sVar6) {
  case 0:
    piVar14 = piVar14 + 1;
    break;
  case 1:
    piVar14 = piVar14 + 2;
    break;
  case 2:
    piVar14 = (int *)((int)piVar14 + iVar10 + 4);
    break;
  case 3:
    piVar14 = (int *)((int)piVar14 + iVar10 * 2 + 8);
  }
  piVar14 = (int *)((int)piVar14 + *piVar14 + 4);
  sVar6 = (short)*piVar14;
  if (sVar6 == 4) goto joined_r0x0048933b;
  goto LAB_0048900f;
}


