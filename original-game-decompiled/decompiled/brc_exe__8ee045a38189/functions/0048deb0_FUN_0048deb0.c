
/* ==== FUN_0048deb0 @ 0048deb0 ==== 
 * signature: undefined __cdecl FUN_0048deb0(int param_1, short param_2, short param_3, byte * param_4, uint * param_5, int param_6)
 * body: 0048deb0-0048e2d0
 */

void __cdecl
FUN_0048deb0(int param_1,short param_2,short param_3,byte *param_4,uint *param_5,int param_6)

{
  undefined2 *puVar1;
  short *psVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint *local_34;
  uint local_30;
  byte *local_2c;
  byte *local_28;
  int local_24;
  int local_20;
  byte local_1c;
  undefined3 uStack_1b;
  int local_18;
  int local_14;
  byte local_10;
  undefined3 uStack_f;
  int local_c;
  byte local_8;
  undefined3 uStack_7;
  byte local_4;
  undefined3 uStack_3;
  
  local_20 = (int)param_2;
  piVar7 = (int *)(param_1 + 8 + *(int *)(param_1 + 8) + 4 + local_20 * 4);
  if (param_2 == 0) {
    return;
  }
LAB_0048dedb:
  local_34 = param_5;
  uVar4 = *param_5;
  iVar5 = 0x1c;
  uVar4 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 | (uVar4 & 0xff0000 | uVar4 >> 0x10) >> 8;
  pbVar9 = param_4;
  _param_2 = iVar5;
  local_30 = uVar4;
  local_2c = param_4;
  do {
    piVar7 = (int *)((int)piVar7 + *piVar7 + 4);
    switch((short)*piVar7) {
    case 0:
      puVar1 = (undefined2 *)((int)piVar7 + 2);
      pbVar9 = pbVar9 + *(short *)((int)piVar7 + 2);
      piVar7 = piVar7 + 1;
      uVar6 = (CONCAT22((short)((uint)puVar1 >> 0x10),*puVar1) * 4 + 0x1c) - iVar5;
      if (0x1f < (ushort)uVar6) {
        uVar4 = uVar6 & 0xffff;
        uVar6 = uVar6 & 0xf;
        local_34 = local_34 + (uVar4 >> 5);
        uVar4 = *local_34;
        uVar4 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 | (uVar4 & 0xff0000 | uVar4 >> 0x10) >> 8;
        local_30 = uVar4;
      }
      iVar5 = 0x1c - uVar6;
      _param_2 = iVar5;
      local_2c = pbVar9;
      break;
    case 1:
      local_24 = CONCAT22(local_24._2_2_,*(short *)((int)piVar7 + 2));
      _local_1c = CONCAT31(uStack_1b,*(byte *)(piVar7 + 1));
      pbVar8 = (byte *)(DAT_00825364 + (uint)*(byte *)(piVar7 + 1) * 4);
      local_18 = (uint)pbVar8[1] * 0x20;
      local_c = (uint)pbVar8[2] * 0x20;
      local_14 = (uint)*pbVar8 * 0x20;
      pbVar8 = pbVar9;
      if (*(short *)((int)piVar7 + 2) != 0) {
        local_28 = (byte *)((local_24 + 0xffffU & 0xffff) + 1);
        do {
          _local_10 = CONCAT31(uStack_f,*pbVar9);
          uVar4 = uVar4 >> ((byte)iVar5 & 0x1f) & 0xf;
          pbVar8 = (byte *)(DAT_00825364 + (uint)*pbVar9 * 4);
          *pbVar9 = *(byte *)((uint)(byte)(&DAT_00819358)[local_c + (uint)pbVar8[2] + uVar4 * 0x400]
                             + DAT_0081d358 +
                               ((uint)(byte)(&DAT_00819358)
                                            [(uint)*pbVar8 + local_14 + uVar4 * 0x400] * 0x20 +
                               (uint)(byte)(&DAT_00819358)
                                           [local_18 + (uint)pbVar8[1] + uVar4 * 0x400]) * 0x20);
          if ((short)_param_2 == 0) {
            local_34 = local_34 + 1;
            _param_2 = 0x1c;
            uVar4 = *local_34;
            local_30 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 |
                       (uVar4 & 0xff0000 | uVar4 >> 0x10) >> 8;
          }
          else {
            _param_2 = _param_2 + 0xfffc;
          }
          pbVar9 = pbVar9 + 1;
          local_28 = (byte *)((int)local_28 + -1);
          uVar4 = local_30;
          iVar5 = _param_2;
        } while (local_28 != (byte *)0x0);
        local_28 = (byte *)0x0;
        pbVar8 = local_2c;
      }
      psVar2 = (short *)((int)piVar7 + 2);
      piVar7 = piVar7 + 2;
      pbVar9 = pbVar8 + *psVar2;
      local_2c = pbVar8 + *psVar2;
      break;
    case 2:
      pbVar8 = pbVar9;
      local_28 = pbVar9;
      if (*(short *)((int)piVar7 + 2) != 0) {
        local_c = (int)piVar7 + (4 - (int)pbVar9);
        local_24 = (ushort)(*(short *)((int)piVar7 + 2) - 1) + 1;
        do {
          _local_4 = CONCAT31(uStack_3,pbVar9[local_c]);
          _local_8 = CONCAT31(uStack_7,*pbVar9);
          uVar4 = uVar4 >> ((byte)iVar5 & 0x1f) & 0xf;
          pbVar8 = (byte *)(DAT_00825364 + (uint)*pbVar9 * 4);
          pbVar3 = (byte *)(DAT_00825364 + (uint)pbVar9[local_c] * 4);
          *pbVar9 = *(byte *)((uint)(byte)(&DAT_00819358)
                                          [(uint)pbVar8[2] + (uint)pbVar3[2] * 0x20 + uVar4 * 0x400]
                             + DAT_0081d358 +
                               ((uint)(byte)(&DAT_00819358)
                                            [(uint)pbVar8[1] +
                                             (uint)pbVar3[1] * 0x20 + uVar4 * 0x400] +
                               (uint)(byte)(&DAT_00819358)
                                           [(uint)*pbVar8 + (uint)*pbVar3 * 0x20 + uVar4 * 0x400] *
                               0x20) * 0x20);
          if ((short)_param_2 == 0) {
            local_34 = local_34 + 1;
            _param_2 = 0x1c;
            uVar4 = *local_34;
            local_30 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 |
                       (uVar4 & 0xff0000 | uVar4 >> 0x10) >> 8;
          }
          else {
            _param_2 = _param_2 + 0xfffc;
          }
          pbVar9 = pbVar9 + 1;
          local_24 = local_24 + -1;
          uVar4 = local_30;
          iVar5 = _param_2;
        } while (local_24 != 0);
        local_24 = 0;
        pbVar8 = local_2c;
        local_28 = pbVar9;
      }
      psVar2 = (short *)((int)piVar7 + 2);
      piVar7 = (int *)((int)piVar7 + *psVar2 + 4);
      pbVar9 = pbVar8 + *psVar2;
      local_2c = pbVar8 + *psVar2;
      break;
    case 3:
      FUN_004923b0(pbVar9,(byte *)(piVar7 + 2),*(short *)((int)piVar7 + 2),(byte *)piVar7[1],
                   &local_30,(byte *)&param_2,(int *)&local_34);
      pbVar9 = pbVar9 + *(short *)((int)piVar7 + 2);
      piVar7 = (int *)((int)piVar7 + *(short *)((int)piVar7 + 2) * 2 + 8);
      uVar4 = local_30;
      iVar5 = _param_2;
      local_2c = pbVar9;
      break;
    case 4:
      goto switchD_0048df2f_caseD_4;
    }
  } while( true );
switchD_0048df2f_caseD_4:
  param_4 = param_4 + param_3;
  piVar7 = (int *)((int)piVar7 + 2);
  param_5 = (uint *)((int)param_5 + param_6);
  local_20 = local_20 + -1;
  if (local_20 == 0) {
    return;
  }
  goto LAB_0048dedb;
}


