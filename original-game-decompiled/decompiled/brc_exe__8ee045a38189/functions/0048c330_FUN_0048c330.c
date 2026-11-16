
/* ==== FUN_0048c330 @ 0048c330 ==== 
 * signature: undefined __cdecl FUN_0048c330(int param_1, short param_2, short param_3, ushort * param_4, int * param_5, short param_6, uint param_7, uint param_8, uint * param_9, int param_10, int param_11)
 * body: 0048c330-0048cda2
 */

void __cdecl
FUN_0048c330(int param_1,short param_2,short param_3,ushort *param_4,int *param_5,short param_6,
            uint param_7,uint param_8,uint *param_9,int param_10,int param_11)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  ushort *puVar12;
  int iVar13;
  uint uVar14;
  uint *local_28;
  int *local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  uVar4 = param_7;
  piVar3 = param_5;
  uVar14 = param_8 & 0xffff;
  local_1c = (int *)(param_1 + 0xc + param_6 * 4 + *(int *)(param_1 + 8));
  if (param_2 != 0) {
    local_10 = (int)param_2;
    do {
      _param_2 = param_4;
      iVar7 = *local_1c;
      local_1c = local_1c + 1;
      local_28 = param_9;
      uVar5 = *param_9;
      piVar10 = (int *)0x0;
      uVar5 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 | (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8;
      _param_6 = param_11;
      piVar9 = (int *)(param_1 + iVar7 + *(int *)(param_1 + iVar7) + 4);
      sVar6 = (short)*piVar9;
      iVar7 = param_11;
      uVar11 = uVar4;
      if (sVar6 != 4) {
LAB_0048c402:
        if ((piVar3 < piVar10) ||
           ((int *)((int)*(short *)((int)piVar9 + 2) + (int)piVar10) <= piVar3)) goto LAB_0048c414;
        iVar7 = (int)piVar3 - (int)piVar10;
        uVar11 = *(short *)((int)piVar9 + 2) - iVar7;
        if (uVar4 < uVar11) {
          uVar11 = uVar4;
        }
        param_8._0_2_ = (ushort)uVar11;
        switch((short)*piVar9) {
        case 0:
          piVar9 = piVar9 + 1;
          _param_2 = (ushort *)(uVar11 + (int)param_4);
          uVar8 = ((uVar11 >> 1) - param_11) + 0x1f;
          if (0x1f < (ushort)uVar8) {
            uVar5 = uVar8 & 0xffff;
            uVar8 = uVar8 & 0x1f;
            local_28 = param_9 + (uVar5 >> 5);
            uVar5 = *local_28;
            uVar5 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 | (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8;
          }
          _param_6 = 0x1f - uVar8;
          break;
        case 1:
          uVar1 = *(ushort *)(piVar9 + 1);
          iVar7 = param_11;
          if ((ushort)param_8 >> 1 != 0) {
            _param_6 = (ushort)(((ushort)param_8 >> 1) - 1) + 1;
            puVar12 = param_4;
            do {
              if ((uVar5 & 1 << ((byte)iVar7 & 0x1f)) != 0) {
                uVar2 = *puVar12;
                *puVar12 = ((ushort)(byte)(&DAT_00819358)
                                          [(uVar2 >> 6 & 0x1f) +
                                           (uVar1 >> 1 & 0x3e0) + uVar14 * 0x400] |
                           (ushort)(byte)(&DAT_00819358)
                                         [(uint)(uVar2 >> 0xb) +
                                          (uVar1 >> 6 & 0xffffffe0) + uVar14 * 0x400] << 5) << 6 |
                           (ushort)(byte)(&DAT_00819358)
                                         [(uVar2 & 0x1f) + (uVar1 & 0x1f) * 0x20 + uVar14 * 0x400];
              }
              if ((short)iVar7 == 0) {
                iVar7 = 0x1f;
                local_28 = local_28 + 1;
                uVar5 = *local_28;
                uVar5 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                        (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8;
              }
              else {
                iVar7 = iVar7 + 0xffff;
              }
              puVar12 = puVar12 + 1;
              _param_6 = _param_6 + -1;
            } while (_param_6 != 0);
          }
          _param_2 = (ushort *)(uVar11 + (int)param_4);
          piVar9 = piVar9 + 2;
          _param_6 = iVar7;
          break;
        case 2:
          if ((ushort)param_8 >> 1 != 0) {
            param_7 = (ushort)(((ushort)param_8 >> 1) - 1) + 1;
            puVar12 = param_4;
            do {
              if ((uVar5 & 1 << ((byte)_param_6 & 0x1f)) != 0) {
                uVar1 = *(ushort *)((int)puVar12 + (int)piVar9 + (iVar7 - (int)param_4) + 4);
                uVar2 = *puVar12;
                *puVar12 = ((ushort)(byte)(&DAT_00819358)
                                          [(uVar2 >> 6 & 0x1f) +
                                           (uVar1 >> 1 & 0x3e0) + uVar14 * 0x400] |
                           (ushort)(byte)(&DAT_00819358)
                                         [(uVar1 >> 6 & 0xffffffe0) +
                                          (uint)(uVar2 >> 0xb) + uVar14 * 0x400] << 5) << 6 |
                           (ushort)(byte)(&DAT_00819358)
                                         [(uVar2 & 0x1f) + (uVar1 & 0x1f) * 0x20 + uVar14 * 0x400];
              }
              if ((short)_param_6 == 0) {
                local_28 = local_28 + 1;
                _param_6 = 0x1f;
                uVar5 = *local_28;
                uVar5 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                        (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8;
              }
              else {
                _param_6 = _param_6 + 0xffff;
              }
              puVar12 = puVar12 + 1;
              param_7 = param_7 - 1;
            } while (param_7 != 0);
          }
          _param_2 = (ushort *)(uVar11 + (int)param_4);
          piVar9 = (int *)((int)piVar9 + *(short *)((int)piVar9 + 2) + 4);
          break;
        case 3:
          _param_2 = (ushort *)((int)piVar9 + piVar9[1] * 4 + iVar7 + 8);
          if ((ushort)param_8 >> 1 != 0) {
            param_5 = (int *)((ushort)(((ushort)param_8 >> 1) - 1) + 1);
            puVar12 = param_4;
            do {
              if ((*_param_2 == 0) && ((uVar5 & 1 << ((byte)_param_6 & 0x1f)) != 0)) {
                uVar1 = *(ushort *)((int)puVar12 + (int)piVar9 + ((iVar7 + 8) - (int)param_4));
                uVar2 = *puVar12;
                *puVar12 = ((ushort)(byte)(&DAT_00819358)
                                          [(uVar2 >> 6 & 0x1f) +
                                           (uVar1 >> 1 & 0x3e0) + uVar14 * 0x400] |
                           (ushort)(byte)(&DAT_00819358)
                                         [(uVar1 >> 6 & 0xffffffe0) +
                                          (uint)(uVar2 >> 0xb) + uVar14 * 0x400] << 5) << 6 |
                           (ushort)(byte)(&DAT_00819358)
                                         [(uVar2 & 0x1f) + (uVar1 & 0x1f) * 0x20 + uVar14 * 0x400];
              }
              if ((short)_param_6 == 0) {
                local_28 = local_28 + 1;
                _param_6 = 0x1f;
                uVar5 = *local_28;
                uVar5 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                        (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8;
              }
              else {
                _param_6 = _param_6 + 0xffff;
              }
              puVar12 = puVar12 + 1;
              _param_2 = _param_2 + 1;
              param_5 = (int *)((int)param_5 + -1);
            } while (param_5 != (int *)0x0);
          }
          _param_2 = (ushort *)(uVar11 + (int)param_4);
          piVar9 = (int *)((int)piVar9 + *(short *)((int)piVar9 + 2) * 2 + 8);
        }
        piVar9 = (int *)((int)piVar9 + *piVar9 + 4);
        iVar7 = _param_6;
        uVar11 = uVar4 - uVar11;
      }
joined_r0x0048c8f5:
      while ((uVar11 != 0 && ((short)*piVar9 != 4))) {
        uVar8 = (uint)*(short *)((int)piVar9 + 2);
        param_8 = uVar8;
        if (uVar11 < uVar8) {
          param_8 = uVar11;
        }
        piVar10 = piVar9;
        switch((short)*piVar9) {
        case 0:
          piVar10 = piVar9 + 1;
          _param_2 = (ushort *)((int)_param_2 + uVar8);
          uVar8 = (0x1f - iVar7) + (uint)(ushort)(*(short *)((int)piVar9 + 2) >> 1);
          if (0x1f < (ushort)uVar8) {
            uVar5 = uVar8 & 0xffff;
            uVar8 = uVar8 & 0x1f;
            local_28 = local_28 + (uVar5 >> 5);
            uVar5 = *local_28;
            uVar5 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 | (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8;
          }
          iVar7 = 0x1f - uVar8;
          _param_6 = iVar7;
          break;
        case 1:
          uVar1 = *(ushort *)(piVar9 + 1);
          if ((ushort)param_8 >> 1 != 0) {
            param_5 = (int *)((ushort)(((ushort)param_8 >> 1) - 1) + 1);
            puVar12 = _param_2;
            do {
              if ((uVar5 & 1 << ((byte)iVar7 & 0x1f)) != 0) {
                uVar2 = *puVar12;
                *puVar12 = ((ushort)(byte)(&DAT_00819358)
                                          [(uint)(uVar2 >> 0xb) +
                                           (uVar1 >> 6 & 0xffffffe0) + uVar14 * 0x400] << 5 |
                           (ushort)(byte)(&DAT_00819358)
                                         [(uVar2 >> 6 & 0x1f) +
                                          (uVar1 >> 1 & 0x3e0) + uVar14 * 0x400]) << 6 |
                           (ushort)(byte)(&DAT_00819358)
                                         [(uVar2 & 0x1f) + (uVar1 & 0x1f) * 0x20 + uVar14 * 0x400];
                iVar7 = _param_6;
              }
              if ((short)iVar7 == 0) {
                local_28 = local_28 + 1;
                _param_6 = 0x1f;
                uVar5 = *local_28;
                uVar5 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                        (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8;
              }
              else {
                _param_6 = iVar7 + 0xffff;
              }
              puVar12 = puVar12 + 1;
              param_5 = (int *)((int)param_5 + -1);
              iVar7 = _param_6;
            } while (param_5 != (int *)0x0);
          }
          _param_2 = (ushort *)((int)_param_2 + (int)*(short *)((int)piVar9 + 2));
          piVar10 = piVar9 + 2;
          break;
        case 2:
          if ((ushort)param_8 >> 1 != 0) {
            local_18 = (ushort)(((ushort)param_8 >> 1) - 1) + 1;
            puVar12 = _param_2;
            do {
              if ((uVar5 & 1 << ((byte)iVar7 & 0x1f)) != 0) {
                uVar1 = *(ushort *)((int)puVar12 + (int)piVar9 + (4 - (int)_param_2));
                uVar2 = *puVar12;
                *puVar12 = ((ushort)(byte)(&DAT_00819358)
                                          [(uVar2 >> 6 & 0x1f) +
                                           (uVar1 >> 1 & 0x3e0) + uVar14 * 0x400] |
                           (ushort)(byte)(&DAT_00819358)
                                         [(uVar1 >> 6 & 0xffffffe0) +
                                          (uint)(uVar2 >> 0xb) + uVar14 * 0x400] << 5) << 6 |
                           (ushort)(byte)(&DAT_00819358)
                                         [(uVar2 & 0x1f) + (uVar1 & 0x1f) * 0x20 + uVar14 * 0x400];
                iVar7 = _param_6;
              }
              if ((short)iVar7 == 0) {
                local_28 = local_28 + 1;
                _param_6 = 0x1f;
                uVar5 = *local_28;
                uVar5 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                        (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8;
              }
              else {
                _param_6 = iVar7 + 0xffff;
              }
              puVar12 = puVar12 + 1;
              local_18 = local_18 + -1;
              iVar7 = _param_6;
            } while (local_18 != 0);
          }
          _param_2 = (ushort *)((int)_param_2 + (int)*(short *)((int)piVar9 + 2));
          piVar10 = (int *)((int)piVar9 + *(short *)((int)piVar9 + 2) + 4);
          break;
        case 3:
          param_5 = piVar9 + piVar9[1] + 2;
          if ((ushort)param_8 >> 1 != 0) {
            local_14 = (ushort)(((ushort)param_8 >> 1) - 1) + 1;
            puVar12 = _param_2;
            do {
              if (((short)*param_5 == 0) && ((uVar5 & 1 << ((byte)iVar7 & 0x1f)) != 0)) {
                uVar1 = *(ushort *)((int)puVar12 + (int)piVar9 + (8 - (int)_param_2));
                uVar2 = *puVar12;
                *puVar12 = ((ushort)(byte)(&DAT_00819358)
                                          [(uVar2 >> 6 & 0x1f) +
                                           (uVar1 >> 1 & 0x3e0) + uVar14 * 0x400] |
                           (ushort)(byte)(&DAT_00819358)
                                         [(uVar1 >> 6 & 0xffffffe0) +
                                          (uint)(uVar2 >> 0xb) + uVar14 * 0x400] << 5) << 6 |
                           (ushort)(byte)(&DAT_00819358)
                                         [(uVar2 & 0x1f) + (uVar1 & 0x1f) * 0x20 + uVar14 * 0x400];
                iVar7 = _param_6;
              }
              if ((short)iVar7 == 0) {
                local_28 = local_28 + 1;
                _param_6 = 0x1f;
                uVar5 = *local_28;
                uVar5 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                        (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8;
              }
              else {
                _param_6 = iVar7 + 0xffff;
              }
              puVar12 = puVar12 + 1;
              param_5 = (int *)((int)param_5 + 2);
              local_14 = local_14 + -1;
              iVar7 = _param_6;
            } while (local_14 != 0);
          }
          _param_2 = (ushort *)((int)_param_2 + param_8);
          piVar10 = (int *)((int)piVar9 + *(short *)((int)piVar9 + 2) * 2 + 8);
        }
        uVar11 = uVar11 - param_8;
        piVar9 = (int *)((int)piVar10 + *piVar10 + 4);
      }
      param_4 = (ushort *)((int)param_4 + (int)param_3);
      param_9 = (uint *)((int)param_9 + param_10);
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  return;
LAB_0048c414:
  iVar13 = (int)*(short *)((int)piVar9 + 2);
  piVar10 = (int *)((int)piVar10 + iVar13);
  switch(sVar6) {
  case 0:
    piVar9 = piVar9 + 1;
    break;
  case 1:
    piVar9 = piVar9 + 2;
    break;
  case 2:
    piVar9 = (int *)((int)piVar9 + iVar13 + 4);
    break;
  case 3:
    piVar9 = (int *)((int)piVar9 + iVar13 * 2 + 8);
  }
  piVar9 = (int *)((int)piVar9 + *piVar9 + 4);
  sVar6 = (short)*piVar9;
  if (sVar6 == 4) goto joined_r0x0048c8f5;
  goto LAB_0048c402;
}


