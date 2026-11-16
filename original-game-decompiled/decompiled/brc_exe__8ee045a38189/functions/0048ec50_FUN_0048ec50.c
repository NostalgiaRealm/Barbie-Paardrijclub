
/* ==== FUN_0048ec50 @ 0048ec50 ==== 
 * signature: undefined __cdecl FUN_0048ec50(int param_1, short param_2, short param_3, ushort * param_4, uint * param_5, int param_6)
 * body: 0048ec50-0048f13e
 */

void __cdecl
FUN_0048ec50(int param_1,short param_2,short param_3,ushort *param_4,uint *param_5,int param_6)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  int *piVar9;
  ushort *puVar10;
  int local_20;
  ushort *local_1c;
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_c = (int)param_2;
  piVar9 = (int *)(param_1 + 8 + *(int *)(param_1 + 8) + 4 + local_c * 4);
  if (param_2 == 0) {
    return;
  }
LAB_0048ec7b:
  _param_2 = param_5;
  uVar3 = *param_5;
  sVar4 = 0x1c;
  uVar3 = (uVar3 & 0xff00 | uVar3 << 0x10) << 8 | (uVar3 >> 0x10 | uVar3 & 0xff0000) >> 8;
  puVar10 = param_4;
  local_1c = param_4;
  sVar5 = sVar4;
  do {
    piVar9 = (int *)((int)piVar9 + *piVar9 + 4);
    switch((short)*piVar9) {
    case 0:
      psVar1 = (short *)((int)piVar9 + 2);
      puVar10 = (ushort *)((int)puVar10 + (int)*(short *)((int)piVar9 + 2));
      piVar9 = piVar9 + 1;
      uVar6 = ((*psVar1 >> 1) * 4 + 0x1c) - sVar4;
      uVar7 = uVar6;
      if (0x1f < uVar6) {
        uVar7 = uVar6 & 0xf;
        _param_2 = _param_2 + (uVar6 >> 5);
        uVar3 = *_param_2;
        uVar3 = (uVar3 & 0xff00 | uVar3 << 0x10) << 8 | (uVar3 >> 0x10 | uVar3 & 0xff0000) >> 8;
      }
      sVar4 = 0x1c - uVar7;
      local_1c = puVar10;
      sVar5 = sVar4;
      break;
    case 1:
      uVar7 = *(ushort *)(piVar9 + 1);
      if (*(ushort *)((int)piVar9 + 2) >> 1 != 0) {
        local_20 = (ushort)((*(ushort *)((int)piVar9 + 2) >> 1) - 1) + 1;
        sVar5 = sVar4;
        do {
          uVar6 = *puVar10;
          uVar8 = uVar3 >> ((byte)sVar5 & 0x1f) & 0xf;
          *puVar10 = ((ushort)(byte)(&DAT_00819358)
                                    [((uVar7 & 0xfc00) >> 5) + (uint)(uVar6 >> 10) + uVar8 * 0x400]
                      << 5 | (ushort)(byte)(&DAT_00819358)
                                           [(uVar7 & 0x3e0) + (uVar6 >> 5 & 0x1f) + uVar8 * 0x400])
                     << 5 | (ushort)(byte)(&DAT_00819358)
                                          [(uVar7 & 0x1f) * 0x20 + (uVar6 & 0x1f) + uVar8 * 0x400];
          if (sVar5 == 0) {
            sVar5 = 0x1c;
            _param_2 = _param_2 + 1;
            uVar3 = *_param_2;
            uVar3 = (uVar3 & 0xff00 | uVar3 << 0x10) << 8 | (uVar3 >> 0x10 | uVar3 & 0xff0000) >> 8;
          }
          else {
            sVar5 = sVar5 + -4;
          }
          puVar10 = puVar10 + 1;
          local_20 = local_20 + -1;
          sVar4 = sVar5;
        } while (local_20 != 0);
      }
      puVar10 = (ushort *)((int)local_1c + (int)*(short *)((int)piVar9 + 2));
      piVar9 = piVar9 + 2;
      local_1c = puVar10;
      break;
    case 2:
      if (*(ushort *)((int)piVar9 + 2) >> 1 != 0) {
        iVar2 = 4 - (int)puVar10;
        local_14 = (ushort)((*(ushort *)((int)piVar9 + 2) >> 1) - 1) + 1;
        do {
          uVar7 = *(ushort *)((int)puVar10 + (int)piVar9 + iVar2);
          uVar6 = *puVar10;
          uVar8 = uVar3 >> ((byte)sVar4 & 0x1f) & 0xf;
          *puVar10 = ((ushort)(byte)(&DAT_00819358)
                                    [(uVar7 & 0x3e0) + (uVar6 >> 5 & 0x1f) + uVar8 * 0x400] |
                     (ushort)(byte)(&DAT_00819358)
                                   [(uVar7 >> 5 & 0xffffffe0) + (uint)(uVar6 >> 10) + uVar8 * 0x400]
                     << 5) << 5 |
                     (ushort)(byte)(&DAT_00819358)
                                   [(uVar6 & 0x1f) + (uVar7 & 0x1f) * 0x20 + uVar8 * 0x400];
          if (sVar5 == 0) {
            sVar5 = 0x1c;
            _param_2 = _param_2 + 1;
            uVar3 = *_param_2;
            uVar3 = (uVar3 & 0xff00 | uVar3 << 0x10) << 8 | (uVar3 >> 0x10 | uVar3 & 0xff0000) >> 8;
          }
          else {
            sVar5 = sVar5 + -4;
          }
          puVar10 = puVar10 + 1;
          local_14 = local_14 + -1;
          sVar4 = sVar5;
        } while (local_14 != 0);
      }
      puVar10 = (ushort *)((int)local_1c + (int)*(short *)((int)piVar9 + 2));
      piVar9 = (int *)((int)piVar9 + *(short *)((int)piVar9 + 2) + 4);
      local_1c = puVar10;
      break;
    case 3:
      local_18 = piVar9 + piVar9[1] + 2;
      if (*(ushort *)((int)piVar9 + 2) >> 1 != 0) {
        local_10 = (ushort)((*(ushort *)((int)piVar9 + 2) >> 1) - 1) + 1;
        do {
          if ((short)*local_18 == 0) {
            uVar7 = *(ushort *)((int)puVar10 + (int)piVar9 + (8 - (int)local_1c));
            uVar6 = *puVar10;
            uVar8 = uVar3 >> ((byte)sVar4 & 0x1f) & 0xf;
            *puVar10 = ((ushort)(byte)(&DAT_00819358)
                                      [(uVar7 & 0x3e0) + (uVar6 >> 5 & 0x1f) + uVar8 * 0x400] |
                       (ushort)(byte)(&DAT_00819358)
                                     [(uVar7 >> 5 & 0xffffffe0) +
                                      (uint)(uVar6 >> 10) + uVar8 * 0x400] << 5) << 5 |
                       (ushort)(byte)(&DAT_00819358)
                                     [(uVar6 & 0x1f) + (uVar7 & 0x1f) * 0x20 + uVar8 * 0x400];
            sVar4 = sVar5;
          }
          if (sVar4 == 0) {
            sVar5 = 0x1c;
            _param_2 = _param_2 + 1;
            uVar3 = *_param_2;
            uVar3 = (uVar3 & 0xff00 | uVar3 << 0x10) << 8 | (uVar3 >> 0x10 | uVar3 & 0xff0000) >> 8;
          }
          else {
            sVar5 = sVar4 + -4;
          }
          puVar10 = puVar10 + 1;
          local_18 = (int *)((int)local_18 + 2);
          local_10 = local_10 + -1;
          sVar4 = sVar5;
        } while (local_10 != 0);
      }
      puVar10 = (ushort *)((int)local_1c + (int)*(short *)((int)piVar9 + 2));
      piVar9 = (int *)((int)piVar9 + *(short *)((int)piVar9 + 2) * 2 + 8);
      local_1c = puVar10;
      break;
    case 4:
      goto switchD_0048eccb_caseD_4;
    }
  } while( true );
switchD_0048eccb_caseD_4:
  param_4 = (ushort *)((int)param_4 + (int)param_3);
  piVar9 = (int *)((int)piVar9 + 2);
  param_5 = (uint *)((int)param_5 + param_6);
  local_c = local_c + -1;
  if (local_c == 0) {
    return;
  }
  goto LAB_0048ec7b;
}


