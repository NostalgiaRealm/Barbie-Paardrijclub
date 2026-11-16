
/* ==== FUN_0048be00 @ 0048be00 ==== 
 * signature: undefined __cdecl FUN_0048be00(int * param_1, short param_2, short param_3, ushort * param_4, uint * param_5, uint * param_6, int param_7)
 * body: 0048be00-0048c315
 */

void __cdecl
FUN_0048be00(int *param_1,short param_2,short param_3,ushort *param_4,uint *param_5,uint *param_6,
            int param_7)

{
  short *psVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  ushort *puVar7;
  uint uVar8;
  int local_1c;
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  
  uVar8 = (uint)param_5 & 0xffff;
  local_c = (int)param_2;
  param_1 = (int *)((int)(param_1 + 2) + param_1[2] + 4 + local_c * 4);
  if (param_2 == 0) {
    return;
  }
LAB_0048be46:
  _param_2 = param_4;
  param_5 = param_6;
  uVar2 = *param_6;
  sVar3 = 0x1f;
  uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
  sVar4 = sVar3;
  do {
    param_1 = (int *)((int)param_1 + *param_1 + 4);
    switch((short)*param_1) {
    case 0:
      psVar1 = (short *)((int)param_1 + 2);
      _param_2 = (ushort *)((int)_param_2 + (int)*(short *)((int)param_1 + 2));
      param_1 = param_1 + 1;
      uVar5 = ((*psVar1 >> 1) - sVar3) + 0x1f;
      uVar6 = uVar5;
      if (0x1f < uVar5) {
        uVar6 = uVar5 & 0x1f;
        param_5 = param_5 + (uVar5 >> 5);
        uVar2 = *param_5;
        uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
      }
      sVar3 = 0x1f - uVar6;
      sVar4 = sVar3;
      break;
    case 1:
      uVar6 = *(ushort *)(param_1 + 1);
      if (*(ushort *)((int)param_1 + 2) >> 1 != 0) {
        local_1c = (ushort)((*(ushort *)((int)param_1 + 2) >> 1) - 1) + 1;
        puVar7 = _param_2;
        sVar4 = sVar3;
        do {
          if ((uVar2 & 1 << ((byte)sVar4 & 0x1f)) != 0) {
            uVar5 = *puVar7;
            *puVar7 = ((ushort)(byte)(&DAT_00819358)
                                     [(uVar5 >> 6 & 0x1f) + (uVar6 >> 1 & 0x3e0) + uVar8 * 0x400] |
                      (ushort)(byte)(&DAT_00819358)
                                    [(uint)(uVar5 >> 0xb) +
                                     (uVar6 >> 6 & 0xffffffe0) + uVar8 * 0x400] << 5) << 6 |
                      (ushort)(byte)(&DAT_00819358)
                                    [(uVar5 & 0x1f) + (uVar6 & 0x1f) * 0x20 + uVar8 * 0x400];
          }
          if (sVar4 == 0) {
            sVar4 = 0x1f;
            param_5 = param_5 + 1;
            uVar2 = *param_5;
            uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
          }
          else {
            sVar4 = sVar4 + -1;
          }
          puVar7 = puVar7 + 1;
          local_1c = local_1c + -1;
          sVar3 = sVar4;
        } while (local_1c != 0);
      }
      _param_2 = (ushort *)((int)_param_2 + (int)*(short *)((int)param_1 + 2));
      param_1 = param_1 + 2;
      break;
    case 2:
      if (*(ushort *)((int)param_1 + 2) >> 1 != 0) {
        local_14 = (ushort)((*(ushort *)((int)param_1 + 2) >> 1) - 1) + 1;
        puVar7 = _param_2;
        do {
          if ((uVar2 & 1 << ((byte)sVar3 & 0x1f)) != 0) {
            uVar6 = *(ushort *)((int)puVar7 + (int)param_1 + (4 - (int)_param_2));
            uVar5 = *puVar7;
            *puVar7 = ((ushort)(byte)(&DAT_00819358)
                                     [(uVar6 >> 1 & 0x3e0) + (uVar5 >> 6 & 0x1f) + uVar8 * 0x400] |
                      (ushort)(byte)(&DAT_00819358)
                                    [(uint)(uVar5 >> 0xb) +
                                     (uVar6 >> 6 & 0xffffffe0) + uVar8 * 0x400] << 5) << 6 |
                      (ushort)(byte)(&DAT_00819358)
                                    [(uVar6 & 0x1f) * 0x20 + (uVar5 & 0x1f) + uVar8 * 0x400];
            sVar3 = sVar4;
          }
          if (sVar3 == 0) {
            sVar4 = 0x1f;
            param_5 = param_5 + 1;
            uVar2 = *param_5;
            uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
          }
          else {
            sVar4 = sVar3 + -1;
          }
          puVar7 = puVar7 + 1;
          local_14 = local_14 + -1;
          sVar3 = sVar4;
        } while (local_14 != 0);
      }
      _param_2 = (ushort *)((int)_param_2 + (int)*(short *)((int)param_1 + 2));
      param_1 = (int *)((int)param_1 + *(short *)((int)param_1 + 2) + 4);
      break;
    case 3:
      local_18 = param_1 + param_1[1] + 2;
      if (*(ushort *)((int)param_1 + 2) >> 1 != 0) {
        local_10 = (ushort)((*(ushort *)((int)param_1 + 2) >> 1) - 1) + 1;
        puVar7 = _param_2;
        do {
          if (((short)*local_18 == 0) && ((uVar2 & 1 << ((byte)sVar3 & 0x1f)) != 0)) {
            uVar6 = *(ushort *)((int)puVar7 + (int)param_1 + (8 - (int)_param_2));
            uVar5 = *puVar7;
            *puVar7 = ((ushort)(byte)(&DAT_00819358)
                                     [(uVar6 >> 1 & 0x3e0) + (uVar5 >> 6 & 0x1f) + uVar8 * 0x400] |
                      (ushort)(byte)(&DAT_00819358)
                                    [(uVar6 >> 6 & 0xffffffe0) +
                                     (uint)(uVar5 >> 0xb) + uVar8 * 0x400] << 5) << 6 |
                      (ushort)(byte)(&DAT_00819358)
                                    [(uVar5 & 0x1f) + (uVar6 & 0x1f) * 0x20 + uVar8 * 0x400];
            sVar3 = sVar4;
          }
          if (sVar3 == 0) {
            sVar4 = 0x1f;
            param_5 = param_5 + 1;
            uVar2 = *param_5;
            uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
          }
          else {
            sVar4 = sVar3 + -1;
          }
          puVar7 = puVar7 + 1;
          local_18 = (int *)((int)local_18 + 2);
          local_10 = local_10 + -1;
          sVar3 = sVar4;
        } while (local_10 != 0);
      }
      _param_2 = (ushort *)((int)_param_2 + (int)*(short *)((int)param_1 + 2));
      param_1 = (int *)((int)param_1 + *(short *)((int)param_1 + 2) * 2 + 8);
      break;
    case 4:
      goto switchD_0048be9a_caseD_4;
    }
  } while( true );
switchD_0048be9a_caseD_4:
  param_4 = (ushort *)((int)param_4 + (int)param_3);
  param_1 = (int *)((int)param_1 + 2);
  param_6 = (uint *)((int)param_6 + param_7);
  local_c = local_c + -1;
  if (local_c == 0) {
    return;
  }
  goto LAB_0048be46;
}


