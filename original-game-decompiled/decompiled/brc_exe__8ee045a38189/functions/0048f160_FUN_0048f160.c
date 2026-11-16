
/* ==== FUN_0048f160 @ 0048f160 ==== 
 * signature: undefined __cdecl FUN_0048f160(int param_1, short param_2, short param_3, ushort * param_4, ushort * param_5, short param_6, ushort * param_7, uint * param_8, int param_9, int param_10)
 * body: 0048f160-0048faff
 */

void __cdecl
FUN_0048f160(int param_1,short param_2,short param_3,ushort *param_4,ushort *param_5,short param_6,
            ushort *param_7,uint *param_8,int param_9,int param_10)

{
  short *psVar1;
  short *psVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *puVar11;
  int *piVar12;
  ushort *puVar13;
  uint local_28;
  ushort *local_24;
  ushort *local_20;
  ushort *local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int *local_c;
  ushort *local_8;
  uint local_4;
  
  local_10 = param_1;
  local_1c = param_7;
  local_20 = param_5;
  local_c = (int *)(*(int *)(param_1 + 8) + 4 + param_6 * 4 + param_1 + 8);
  if (param_2 != 0) {
    local_14 = (int)param_2;
    do {
      iVar6 = *local_c;
      local_c = local_c + 1;
      _param_2 = param_8;
      uVar5 = *param_8;
      puVar10 = (ushort *)0x0;
      uVar5 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 | (uVar5 >> 0x10 | uVar5 & 0xff0000) >> 8;
      _param_6 = param_10;
      local_24 = param_4;
      piVar12 = (int *)(iVar6 + local_10 + *(int *)(iVar6 + local_10) + 4);
      sVar7 = (short)*piVar12;
      iVar6 = param_10;
      param_7 = local_1c;
      local_28 = uVar5;
      puVar11 = param_4;
      if (sVar7 != 4) {
LAB_0048f21d:
        if ((local_20 < puVar10) ||
           ((ushort *)((int)*(short *)((int)piVar12 + 2) + (int)puVar10) <= local_20))
        goto LAB_0048f22f;
        puVar10 = (ushort *)((int)local_20 - (int)puVar10);
        puVar11 = (ushort *)((int)*(short *)((int)piVar12 + 2) - (int)puVar10);
        if (local_1c < puVar11) {
          puVar11 = local_1c;
        }
        uVar3 = (ushort)puVar11;
        param_5 = puVar10;
        switch((short)*piVar12) {
        case 0:
          piVar12 = piVar12 + 1;
          local_24 = (ushort *)((int)puVar11 + (int)param_4);
          uVar9 = (((uint)puVar11 >> 1) * 4 + 0x1c) - param_10;
          if (0x1f < (ushort)uVar9) {
            uVar5 = uVar9 & 0xffff;
            uVar9 = uVar9 & 0xf;
            _param_2 = param_8 + (uVar5 >> 5);
            uVar5 = *_param_2;
            uVar5 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 | (uVar5 >> 0x10 | uVar5 & 0xff0000) >> 8;
          }
          _param_6 = 0x1c - uVar9;
          local_28 = uVar5;
          break;
        case 1:
          uVar4 = *(ushort *)(piVar12 + 1);
          puVar10 = (ushort *)((uVar4 & 0x1f) * 0x20);
          param_5 = puVar10;
          if (uVar3 >> 1 != 0) {
            param_7 = (ushort *)((ushort)((uVar3 >> 1) - 1) + 1);
            puVar13 = param_4;
            do {
              uVar3 = *puVar13;
              param_5 = (ushort *)(uint)uVar3;
              uVar9 = uVar5 >> ((byte)_param_6 & 0x1f) & 0xf;
              *puVar13 = ((ushort)(byte)(&DAT_00819358)
                                        [(uVar4 & 0x3e0) + (uVar3 >> 5 & 0x1f) + uVar9 * 0x400] |
                         (ushort)(byte)(&DAT_00819358)
                                       [((uVar4 & 0xfc00) >> 5) +
                                        (uint)(uVar3 >> 10) + uVar9 * 0x400] << 5) << 5 |
                         (ushort)(byte)(&DAT_00819358 + ((uint)param_5 & 0x1f) + uVar9 * 0x400)
                                       [(int)puVar10];
              if ((short)_param_6 == 0) {
                _param_2 = _param_2 + 1;
                _param_6 = 0x1c;
                uVar5 = *_param_2;
                uVar5 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                        (uVar5 >> 0x10 | uVar5 & 0xff0000) >> 8;
                local_28 = uVar5;
              }
              else {
                _param_6 = _param_6 + 0xfffc;
              }
              puVar13 = puVar13 + 1;
              param_7 = (ushort *)((int)param_7 + -1);
              local_18 = uVar4 & 0x3e0;
              local_8 = puVar10;
            } while (param_7 != (ushort *)0x0);
          }
          piVar12 = piVar12 + 2;
          local_24 = (ushort *)((int)puVar11 + (int)param_4);
          break;
        case 2:
          if (uVar3 >> 1 != 0) {
            param_5 = (ushort *)((ushort)((uVar3 >> 1) - 1) + 1);
            local_8 = (ushort *)((int)puVar10 + (4 - (int)param_4) + (int)piVar12);
            puVar10 = param_4;
            do {
              local_18 = (uint)*(ushort *)((int)puVar10 + (int)local_8);
              uVar3 = *puVar10;
              uVar9 = uVar5 >> ((byte)_param_6 & 0x1f) & 0xf;
              *puVar10 = ((ushort)(byte)(&DAT_00819358)
                                        [(uVar3 >> 5 & 0x1f) + (local_18 & 0x3e0) + uVar9 * 0x400] |
                         (ushort)(byte)(&DAT_00819358)
                                       [(uint)(uVar3 >> 10) +
                                        (*(ushort *)((int)puVar10 + (int)local_8) >> 5 & 0xffffffe0)
                                        + uVar9 * 0x400] << 5) << 5 |
                         (ushort)(byte)(&DAT_00819358)
                                       [(local_18 & 0x1f) * 0x20 + (uVar3 & 0x1f) + uVar9 * 0x400];
              if ((short)_param_6 == 0) {
                _param_2 = _param_2 + 1;
                _param_6 = 0x1c;
                uVar5 = *_param_2;
                uVar5 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                        (uVar5 >> 0x10 | uVar5 & 0xff0000) >> 8;
                local_28 = uVar5;
              }
              else {
                _param_6 = _param_6 + 0xfffc;
              }
              puVar10 = puVar10 + 1;
              param_5 = (ushort *)((int)param_5 + -1);
            } while (param_5 != (ushort *)0x0);
            param_5 = (ushort *)0x0;
          }
          local_24 = (ushort *)((int)puVar11 + (int)param_4);
          piVar12 = (int *)((int)piVar12 + *(short *)((int)piVar12 + 2) + 4);
          break;
        case 3:
          param_5 = (ushort *)((int)(puVar10 + 4) + (int)piVar12);
          param_7 = param_5 + piVar12[1] * 2;
          if (uVar3 >> 1 != 0) {
            local_4 = (int)param_5 - (int)param_4;
            local_18 = (ushort)((uVar3 >> 1) - 1) + 1;
            puVar10 = param_4;
            do {
              if (*param_7 == 0) {
                local_8 = (ushort *)(uint)*(ushort *)((int)puVar10 + local_4);
                uVar3 = *puVar10;
                param_5 = (ushort *)(uint)uVar3;
                uVar9 = uVar5 >> ((byte)_param_6 & 0x1f) & 0xf;
                *puVar10 = ((ushort)(byte)(&DAT_00819358)
                                          [(uVar3 >> 5 & 0x1f) +
                                           ((uint)local_8 & 0x3e0) + uVar9 * 0x400] |
                           (ushort)(byte)(&DAT_00819358)
                                         [(uint)(uVar3 >> 10) +
                                          (*(ushort *)((int)puVar10 + local_4) >> 5 & 0xffffffe0) +
                                          uVar9 * 0x400] << 5) << 5 |
                           (ushort)(byte)(&DAT_00819358)
                                         [((uint)local_8 & 0x1f) * 0x20 +
                                          ((uint)param_5 & 0x1f) + uVar9 * 0x400];
              }
              if ((short)_param_6 == 0) {
                _param_2 = _param_2 + 1;
                _param_6 = 0x1c;
                uVar5 = *_param_2;
                uVar5 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                        (uVar5 >> 0x10 | uVar5 & 0xff0000) >> 8;
                local_28 = uVar5;
              }
              else {
                _param_6 = _param_6 + 0xfffc;
              }
              puVar10 = puVar10 + 1;
              param_7 = param_7 + 1;
              local_18 = local_18 - 1;
            } while (local_18 != 0);
          }
          local_24 = (ushort *)((int)puVar11 + (int)param_4);
          piVar12 = (int *)((int)piVar12 + *(short *)((int)piVar12 + 2) * 2 + 8);
        }
        piVar12 = (int *)((int)piVar12 + *piVar12 + 4);
        param_7 = (ushort *)((int)local_1c - (int)puVar11);
        iVar6 = _param_6;
        puVar11 = local_24;
      }
joined_r0x0048f74c:
      for (; (param_7 != (ushort *)0x0 && ((short)*piVar12 != 4));
          piVar12 = (int *)((int)piVar12 + *piVar12 + 4)) {
        puVar10 = (ushort *)(int)*(short *)((int)piVar12 + 2);
        if (param_7 < (ushort *)(int)*(short *)((int)piVar12 + 2)) {
          puVar10 = param_7;
        }
        uVar3 = (ushort)puVar10;
        switch((short)*piVar12) {
        case 0:
          psVar1 = (short *)((int)piVar12 + 2);
          puVar11 = (ushort *)((int)puVar11 + (int)*psVar1);
          psVar2 = (short *)((int)piVar12 + 2);
          piVar12 = piVar12 + 1;
          uVar9 = (0x1c - iVar6) + CONCAT22(*psVar1 >> 0xf,*psVar2 >> 1) * 4;
          if (0x1f < (ushort)uVar9) {
            uVar5 = uVar9 & 0xffff;
            uVar9 = uVar9 & 0xf;
            _param_2 = _param_2 + (uVar5 >> 5);
            uVar5 = *_param_2;
            uVar5 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 | (uVar5 >> 0x10 | uVar5 & 0xff0000) >> 8;
            local_28 = uVar5;
          }
          iVar6 = 0x1c - uVar9;
          _param_6 = iVar6;
          local_24 = puVar11;
          break;
        case 1:
          uVar4 = *(ushort *)(piVar12 + 1);
          param_5 = (ushort *)((uVar4 & 0x1f) * 0x20);
          uVar9 = (uVar4 & 0xfc00) >> 5;
          if (uVar3 >> 1 != 0) {
            param_1 = (ushort)((uVar3 >> 1) - 1) + 1;
            do {
              uVar3 = *puVar11;
              uVar5 = uVar5 >> ((byte)iVar6 & 0x1f) & 0xf;
              *puVar11 = ((ushort)(byte)(&DAT_00819358 + (uVar3 >> 5 & 0x1f) + uVar5 * 0x400)
                                        [(int)(uVar4 & 0x3e0)] |
                         (ushort)(byte)(&DAT_00819358)[uVar9 + (uint)(uVar3 >> 10) + uVar5 * 0x400]
                         << 5) << 5 |
                         (ushort)(byte)(&DAT_00819358 + (uVar3 & 0x1f) + uVar5 * 0x400)
                                       [(int)param_5];
              if ((short)_param_6 == 0) {
                _param_2 = _param_2 + 1;
                _param_6 = 0x1c;
                uVar5 = *_param_2;
                local_28 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                           (uVar5 >> 0x10 | uVar5 & 0xff0000) >> 8;
              }
              else {
                _param_6 = _param_6 + 0xfffc;
              }
              puVar11 = puVar11 + 1;
              param_1 = param_1 + -1;
              uVar5 = local_28;
              iVar6 = _param_6;
              local_8 = (ushort *)(uVar4 & 0x3e0);
              local_4 = uVar9;
            } while (param_1 != 0);
          }
          puVar11 = (ushort *)((int)local_24 + (int)*(short *)((int)piVar12 + 2));
          piVar12 = piVar12 + 2;
          local_24 = puVar11;
          break;
        case 2:
          puVar13 = puVar11;
          param_5 = puVar11;
          if (uVar3 >> 1 != 0) {
            local_4 = (int)piVar12 + (4 - (int)puVar11);
            local_18 = (ushort)((uVar3 >> 1) - 1) + 1;
            do {
              uVar3 = *(ushort *)((int)puVar11 + local_4);
              uVar4 = *puVar11;
              uVar5 = uVar5 >> ((byte)iVar6 & 0x1f) & 0xf;
              *puVar11 = ((ushort)(byte)(&DAT_00819358)
                                        [(uVar4 >> 5 & 0x1f) + (uVar3 & 0x3e0) + uVar5 * 0x400] |
                         (ushort)(byte)(&DAT_00819358)
                                       [(uVar3 >> 5 & 0xffffffe0) +
                                        (uint)(uVar4 >> 10) + uVar5 * 0x400] << 5) << 5 |
                         (ushort)(byte)(&DAT_00819358)
                                       [(uVar4 & 0x1f) + (uVar3 & 0x1f) * 0x20 + uVar5 * 0x400];
              if ((short)_param_6 == 0) {
                _param_2 = _param_2 + 1;
                _param_6 = 0x1c;
                uVar5 = *_param_2;
                local_28 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                           (uVar5 >> 0x10 | uVar5 & 0xff0000) >> 8;
              }
              else {
                _param_6 = _param_6 + 0xfffc;
              }
              puVar11 = puVar11 + 1;
              local_18 = local_18 + -1;
              uVar5 = local_28;
              iVar6 = _param_6;
            } while (local_18 != 0);
            local_18 = 0;
            puVar13 = local_24;
            param_5 = puVar11;
          }
          puVar11 = (ushort *)((int)puVar13 + (int)*(short *)((int)piVar12 + 2));
          piVar12 = (int *)((int)piVar12 + *(short *)((int)piVar12 + 2) + 4);
          local_24 = puVar11;
          break;
        case 3:
          FUN_00492520(puVar11,(ushort *)(piVar12 + 2),uVar3,(ushort *)piVar12[1],&local_28,
                       (byte *)&param_6,(int *)&param_2);
          puVar11 = (ushort *)((int)puVar11 + (int)puVar10);
          piVar12 = (int *)((int)piVar12 + *(short *)((int)piVar12 + 2) * 2 + 8);
          uVar5 = local_28;
          iVar6 = _param_6;
          local_24 = puVar11;
        }
        param_7 = (ushort *)((int)param_7 - (int)puVar10);
      }
      param_4 = (ushort *)((int)param_4 + (int)param_3);
      param_8 = (uint *)((int)param_8 + param_9);
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
LAB_0048f22f:
  iVar8 = (int)*(short *)((int)piVar12 + 2);
  puVar10 = (ushort *)((int)puVar10 + iVar8);
  switch(sVar7) {
  case 0:
    piVar12 = piVar12 + 1;
    break;
  case 1:
    piVar12 = piVar12 + 2;
    break;
  case 2:
    piVar12 = (int *)((int)piVar12 + iVar8 + 4);
    break;
  case 3:
    piVar12 = (int *)((int)piVar12 + iVar8 * 2 + 8);
  }
  piVar12 = (int *)((int)piVar12 + *piVar12 + 4);
  sVar7 = (short)*piVar12;
  if (sVar7 == 4) goto joined_r0x0048f74c;
  goto LAB_0048f21d;
}


