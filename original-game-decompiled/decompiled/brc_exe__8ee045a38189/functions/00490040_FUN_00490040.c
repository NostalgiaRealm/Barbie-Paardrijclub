
/* ==== FUN_00490040 @ 00490040 ==== 
 * signature: undefined __cdecl FUN_00490040(int param_1, short param_2, short param_3, ushort * param_4, ushort * param_5, short param_6, ushort * param_7, uint * param_8, int param_9, int param_10)
 * body: 00490040-004909f3
 */

void __cdecl
FUN_00490040(int param_1,short param_2,short param_3,ushort *param_4,ushort *param_5,short param_6,
            ushort *param_7,uint *param_8,int param_9,int param_10)

{
  short *psVar1;
  short *psVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  ushort *puVar10;
  ushort *puVar11;
  ushort *puVar12;
  int *piVar13;
  uint uVar14;
  ushort *local_28;
  uint local_24;
  ushort *local_20;
  ushort *local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int *local_c;
  ushort *local_8;
  uint local_4;
  
  local_1c = param_7;
  local_10 = param_1;
  local_20 = param_5;
  local_c = (int *)(param_1 + 0xc + param_6 * 4 + *(int *)(param_1 + 8));
  if (param_2 != 0) {
    local_14 = (int)param_2;
    do {
      iVar6 = *local_c;
      local_c = local_c + 1;
      _param_2 = param_8;
      uVar5 = *param_8;
      puVar10 = (ushort *)0x0;
      uVar5 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 | (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8;
      _param_6 = param_10;
      local_28 = param_4;
      piVar13 = (int *)(local_10 + iVar6 + *(int *)(local_10 + iVar6) + 4);
      sVar7 = (short)*piVar13;
      iVar6 = param_10;
      param_7 = local_1c;
      puVar11 = param_4;
      local_24 = uVar5;
      if (sVar7 != 4) {
LAB_004900fd:
        if ((local_20 < puVar10) ||
           ((ushort *)((int)*(short *)((int)piVar13 + 2) + (int)puVar10) <= local_20))
        goto LAB_0049010f;
        param_5 = (ushort *)((int)local_20 - (int)puVar10);
        puVar11 = (ushort *)((int)*(short *)((int)piVar13 + 2) - (int)param_5);
        if (local_1c < puVar11) {
          puVar11 = local_1c;
        }
        uVar3 = (ushort)puVar11;
        switch((short)*piVar13) {
        case 0:
          piVar13 = piVar13 + 1;
          local_28 = (ushort *)((int)puVar11 + (int)param_4);
          uVar14 = (((uint)puVar11 >> 1) * 4 + 0x1c) - param_10;
          if (0x1f < (ushort)uVar14) {
            uVar5 = uVar14 & 0xffff;
            uVar14 = uVar14 & 0xf;
            _param_2 = param_8 + (uVar5 >> 5);
            uVar5 = *_param_2;
            uVar5 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 | (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8;
          }
          _param_6 = 0x1c - uVar14;
          local_24 = uVar5;
          break;
        case 1:
          uVar4 = *(ushort *)(piVar13 + 1);
          puVar10 = (ushort *)((uVar4 & 0x1f) * 0x20);
          uVar14 = (uVar4 & 0xf800) >> 6;
          param_5 = puVar10;
          if (uVar3 >> 1 != 0) {
            param_7 = (ushort *)((ushort)((uVar3 >> 1) - 1) + 1);
            puVar12 = param_4;
            do {
              uVar3 = *puVar12;
              param_5 = (ushort *)(uint)uVar3;
              uVar8 = uVar5 >> ((byte)_param_6 & 0x1f) & 0xf;
              *puVar12 = ((ushort)(byte)(&DAT_00819358)
                                        [uVar14 + (uint)(uVar3 >> 0xb) + uVar8 * 0x400] << 5 |
                         (ushort)(byte)(&DAT_00819358)
                                       [((uVar4 & 0x7c0) >> 1) + (uVar3 >> 6 & 0x1f) + uVar8 * 0x400
                                       ]) << 6 |
                         (ushort)(byte)(&DAT_00819358 + ((uint)param_5 & 0x1f) + uVar8 * 0x400)
                                       [(int)puVar10];
              if ((short)_param_6 == 0) {
                _param_2 = _param_2 + 1;
                _param_6 = 0x1c;
                uVar5 = *_param_2;
                uVar5 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                        (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8;
                local_24 = uVar5;
              }
              else {
                _param_6 = _param_6 + 0xfffc;
              }
              puVar12 = puVar12 + 1;
              param_7 = (ushort *)((int)param_7 + -1);
              local_18 = uVar14;
              local_8 = puVar10;
            } while (param_7 != (ushort *)0x0);
          }
          piVar13 = piVar13 + 2;
          local_28 = (ushort *)((int)puVar11 + (int)param_4);
          break;
        case 2:
          if (uVar3 >> 1 != 0) {
            local_8 = (ushort *)((((int)param_5 + (int)piVar13) - (int)param_4) + 4);
            param_5 = (ushort *)((ushort)((uVar3 >> 1) - 1) + 1);
            puVar10 = param_4;
            do {
              uVar3 = *(ushort *)((int)puVar10 + (int)local_8);
              local_18 = (uint)uVar3;
              uVar4 = *puVar10;
              uVar14 = uVar5 >> ((byte)_param_6 & 0x1f) & 0xf;
              *puVar10 = ((ushort)(byte)(&DAT_00819358)
                                        [(uVar4 >> 6 & 0x1f) + (uVar3 >> 1 & 0x3e0) + uVar14 * 0x400
                                        ] |
                         (ushort)(byte)(&DAT_00819358)
                                       [(uint)(uVar4 >> 0xb) +
                                        (uVar3 >> 6 & 0xffffffe0) + uVar14 * 0x400] << 5) << 6 |
                         (ushort)(byte)(&DAT_00819358)
                                       [(local_18 & 0x1f) * 0x20 + (uVar4 & 0x1f) + uVar14 * 0x400];
              if ((short)_param_6 == 0) {
                _param_2 = _param_2 + 1;
                _param_6 = 0x1c;
                uVar5 = *_param_2;
                uVar5 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                        (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8;
                local_24 = uVar5;
              }
              else {
                _param_6 = _param_6 + 0xfffc;
              }
              puVar10 = puVar10 + 1;
              param_5 = (ushort *)((int)param_5 + -1);
            } while (param_5 != (ushort *)0x0);
            param_5 = (ushort *)0x0;
          }
          local_28 = (ushort *)((int)puVar11 + (int)param_4);
          piVar13 = (int *)((int)piVar13 + *(short *)((int)piVar13 + 2) + 4);
          break;
        case 3:
          param_5 = (ushort *)((int)(param_5 + 4) + (int)piVar13);
          param_7 = param_5 + piVar13[1] * 2;
          if (uVar3 >> 1 != 0) {
            local_4 = (int)param_5 - (int)param_4;
            local_18 = (ushort)((uVar3 >> 1) - 1) + 1;
            puVar10 = param_4;
            do {
              if (*param_7 == 0) {
                uVar3 = *(ushort *)((int)puVar10 + local_4);
                local_8 = (ushort *)(uint)uVar3;
                uVar4 = *puVar10;
                param_5 = (ushort *)(uint)uVar4;
                uVar14 = uVar5 >> ((byte)_param_6 & 0x1f) & 0xf;
                *puVar10 = ((ushort)(byte)(&DAT_00819358)
                                          [(uVar4 >> 6 & 0x1f) +
                                           (uVar3 >> 1 & 0x3e0) + uVar14 * 0x400] |
                           (ushort)(byte)(&DAT_00819358)
                                         [(uVar3 >> 6 & 0xffffffe0) +
                                          (uint)(uVar4 >> 0xb) + uVar14 * 0x400] << 5) << 6 |
                           (ushort)(byte)(&DAT_00819358)
                                         [((uint)param_5 & 0x1f) +
                                          ((uint)local_8 & 0x1f) * 0x20 + uVar14 * 0x400];
              }
              if ((short)_param_6 == 0) {
                _param_2 = _param_2 + 1;
                _param_6 = 0x1c;
                uVar5 = *_param_2;
                uVar5 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                        (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8;
                local_24 = uVar5;
              }
              else {
                _param_6 = _param_6 + 0xfffc;
              }
              puVar10 = puVar10 + 1;
              param_7 = param_7 + 1;
              local_18 = local_18 - 1;
            } while (local_18 != 0);
          }
          local_28 = (ushort *)((int)puVar11 + (int)param_4);
          piVar13 = (int *)((int)piVar13 + *(short *)((int)piVar13 + 2) * 2 + 8);
        }
        piVar13 = (int *)((int)piVar13 + *piVar13 + 4);
        param_7 = (ushort *)((int)local_1c - (int)puVar11);
        iVar6 = _param_6;
        puVar11 = local_28;
      }
joined_r0x00490635:
      for (; (param_7 != (ushort *)0x0 && ((short)*piVar13 != 4));
          piVar13 = (int *)((int)piVar13 + *piVar13 + 4)) {
        puVar10 = (ushort *)(int)*(short *)((int)piVar13 + 2);
        if (param_7 < (ushort *)(int)*(short *)((int)piVar13 + 2)) {
          puVar10 = param_7;
        }
        uVar3 = (ushort)puVar10;
        switch((short)*piVar13) {
        case 0:
          psVar1 = (short *)((int)piVar13 + 2);
          puVar11 = (ushort *)((int)puVar11 + (int)*psVar1);
          psVar2 = (short *)((int)piVar13 + 2);
          piVar13 = piVar13 + 1;
          uVar14 = (0x1c - iVar6) + CONCAT22(*psVar1 >> 0xf,*psVar2 >> 1) * 4;
          if (0x1f < (ushort)uVar14) {
            uVar5 = uVar14 & 0xffff;
            uVar14 = uVar14 & 0xf;
            _param_2 = _param_2 + (uVar5 >> 5);
            uVar5 = *_param_2;
            uVar5 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 | (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8;
            local_24 = uVar5;
          }
          iVar6 = 0x1c - uVar14;
          _param_6 = iVar6;
          local_28 = puVar11;
          break;
        case 1:
          uVar4 = *(ushort *)(piVar13 + 1);
          param_5 = (ushort *)((uVar4 & 0x1f) * 0x20);
          puVar12 = (ushort *)((uVar4 & 0x7c0) >> 1);
          uVar14 = (uVar4 & 0xf800) >> 6;
          if (uVar3 >> 1 != 0) {
            param_1 = (ushort)((uVar3 >> 1) - 1) + 1;
            do {
              uVar3 = *puVar11;
              uVar5 = uVar5 >> ((byte)iVar6 & 0x1f) & 0xf;
              *puVar11 = ((ushort)(byte)(&DAT_00819358 + (uVar3 >> 6 & 0x1f) + uVar5 * 0x400)
                                        [(int)puVar12] |
                         (ushort)(byte)(&DAT_00819358)
                                       [uVar14 + (uint)(uVar3 >> 0xb) + uVar5 * 0x400] << 5) << 6 |
                         (ushort)(byte)(&DAT_00819358 + (uVar3 & 0x1f) + uVar5 * 0x400)
                                       [(int)param_5];
              if ((short)_param_6 == 0) {
                _param_2 = _param_2 + 1;
                _param_6 = 0x1c;
                uVar5 = *_param_2;
                local_24 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                           (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8;
              }
              else {
                _param_6 = _param_6 + 0xfffc;
              }
              puVar11 = puVar11 + 1;
              param_1 = param_1 + -1;
              uVar5 = local_24;
              iVar6 = _param_6;
              local_8 = puVar12;
              local_4 = uVar14;
            } while (param_1 != 0);
          }
          puVar11 = (ushort *)((int)local_28 + (int)*(short *)((int)piVar13 + 2));
          piVar13 = piVar13 + 2;
          local_28 = puVar11;
          break;
        case 2:
          puVar12 = puVar11;
          param_5 = puVar11;
          if (uVar3 >> 1 != 0) {
            local_4 = (int)piVar13 + (4 - (int)puVar11);
            local_18 = (ushort)((uVar3 >> 1) - 1) + 1;
            do {
              uVar3 = *(ushort *)((int)puVar11 + local_4);
              uVar4 = *puVar11;
              uVar5 = uVar5 >> ((byte)iVar6 & 0x1f) & 0xf;
              *puVar11 = ((ushort)(byte)(&DAT_00819358)
                                        [(uVar4 >> 6 & 0x1f) + (uVar3 >> 1 & 0x3e0) + uVar5 * 0x400]
                         | (ushort)(byte)(&DAT_00819358)
                                         [(uVar3 >> 6 & 0xffffffe0) +
                                          (uint)(uVar4 >> 0xb) + uVar5 * 0x400] << 5) << 6 |
                         (ushort)(byte)(&DAT_00819358)
                                       [(uVar4 & 0x1f) + (uVar3 & 0x1f) * 0x20 + uVar5 * 0x400];
              if ((short)_param_6 == 0) {
                _param_2 = _param_2 + 1;
                _param_6 = 0x1c;
                uVar5 = *_param_2;
                local_24 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                           (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8;
              }
              else {
                _param_6 = _param_6 + 0xfffc;
              }
              puVar11 = puVar11 + 1;
              local_18 = local_18 + -1;
              uVar5 = local_24;
              iVar6 = _param_6;
            } while (local_18 != 0);
            local_18 = 0;
            puVar12 = local_28;
            param_5 = puVar11;
          }
          puVar11 = (ushort *)((int)puVar12 + (int)*(short *)((int)piVar13 + 2));
          piVar13 = (int *)((int)piVar13 + *(short *)((int)piVar13 + 2) + 4);
          local_28 = puVar11;
          break;
        case 3:
          FUN_00492680(puVar11,(ushort *)(piVar13 + 2),uVar3,(ushort *)piVar13[1],&local_24,
                       (byte *)&param_6,(int *)&param_2);
          puVar11 = (ushort *)((int)puVar11 + (int)puVar10);
          piVar13 = (int *)((int)piVar13 + *(short *)((int)piVar13 + 2) * 2 + 8);
          uVar5 = local_24;
          iVar6 = _param_6;
          local_28 = puVar11;
        }
        param_7 = (ushort *)((int)param_7 - (int)puVar10);
      }
      param_4 = (ushort *)((int)param_4 + (int)param_3);
      param_8 = (uint *)((int)param_8 + param_9);
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
LAB_0049010f:
  iVar9 = (int)*(short *)((int)piVar13 + 2);
  puVar10 = (ushort *)((int)puVar10 + iVar9);
  switch(sVar7) {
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
  sVar7 = (short)*piVar13;
  if (sVar7 == 4) goto joined_r0x00490635;
  goto LAB_004900fd;
}


