
/* ==== FUN_0048a0d0 @ 0048a0d0 ==== 
 * signature: undefined __cdecl FUN_0048a0d0(byte * param_1, short param_2, short param_3, byte * param_4, uint * param_5, uint * param_6, int param_7)
 * body: 0048a0d0-0048a501
 */

void __cdecl
FUN_0048a0d0(byte *param_1,short param_2,short param_3,byte *param_4,uint *param_5,uint *param_6,
            int param_7)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  uint local_30;
  byte *local_2c;
  byte *local_28;
  int local_24;
  byte local_20;
  undefined3 uStack_1f;
  byte local_1c;
  undefined3 uStack_1b;
  undefined1 *local_18;
  undefined1 *local_14;
  byte *local_10;
  byte local_c;
  undefined3 uStack_b;
  byte local_8;
  undefined3 uStack_7;
  undefined1 *local_4;
  
  local_24 = (int)param_2;
  puVar5 = &DAT_00819358 + ((uint)param_5 & 0xffff) * 0x400;
  pbVar6 = param_1 + 8 + *(int *)(param_1 + 8) + 4 + local_24 * 4;
  local_4 = puVar5;
  if (param_2 == 0) {
    return;
  }
LAB_0048a112:
  param_5 = param_6;
  param_1 = param_4;
  uVar2 = *param_6;
  _param_2 = 0x1f;
  local_30 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 >> 0x10 | uVar2 & 0xff0000) >> 8;
  uVar2 = local_30;
  pbVar4 = param_4;
  do {
    pbVar6 = pbVar6 + *(int *)pbVar6 + 4;
    switch(*(undefined2 *)pbVar6) {
    case 0:
      pbVar1 = pbVar6 + 2;
      pbVar4 = pbVar4 + *(short *)(pbVar6 + 2);
      pbVar6 = pbVar6 + 4;
      uVar3 = (CONCAT22((short)((uint)pbVar1 >> 0x10),*(undefined2 *)pbVar1) - _param_2) + 0x1f;
      if (0x1f < (ushort)uVar3) {
        uVar2 = uVar3 & 0xffff;
        uVar3 = uVar3 & 0x1f;
        param_5 = param_5 + (uVar2 >> 5);
        uVar2 = *param_5;
        uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 >> 0x10 | uVar2 & 0xff0000) >> 8;
        local_30 = uVar2;
      }
      _param_2 = 0x1f - uVar3;
      param_1 = pbVar4;
      break;
    case 1:
      _local_20 = CONCAT31(uStack_1f,pbVar6[4]);
      local_28 = (byte *)CONCAT22(local_28._2_2_,*(short *)(pbVar6 + 2));
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar6[4] * 4);
      local_18 = puVar5 + (uint)*pbVar1 * 0x20;
      local_14 = puVar5 + (uint)pbVar1[2] * 0x20;
      local_10 = puVar5 + (uint)pbVar1[1] * 0x20;
      local_2c = pbVar4;
      if (*(short *)(pbVar6 + 2) != 0) {
        local_28 = (byte *)(((uint)(local_28 + 0xffff) & 0xffff) + 1);
        do {
          if ((uVar2 & 1 << ((byte)param_2 & 0x1f)) != 0) {
            _local_1c = CONCAT31(uStack_1b,*pbVar4);
            pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar4 * 4);
            *pbVar4 = *(byte *)((uint)(byte)local_14[pbVar1[2]] +
                               DAT_0081d358 +
                               ((uint)local_10[pbVar1[1]] + (uint)(byte)local_18[*pbVar1] * 0x20) *
                               0x20);
            uVar2 = local_30;
          }
          if (param_2 == 0) {
            param_5 = param_5 + 1;
            uVar2 = *param_5;
            _param_2 = 0x1f;
            uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 >> 0x10 | uVar2 & 0xff0000) >> 8;
            local_30 = uVar2;
          }
          else {
            _param_2 = _param_2 + 0xffff;
          }
          pbVar4 = pbVar4 + 1;
          local_28 = local_28 + -1;
          local_2c = pbVar4;
        } while (local_28 != (byte *)0x0);
      }
      pbVar4 = param_1 + *(short *)(pbVar6 + 2);
      pbVar6 = pbVar6 + 8;
      param_1 = pbVar4;
      break;
    case 2:
      local_28 = pbVar4;
      if (*(short *)(pbVar6 + 2) != 0) {
        local_10 = pbVar6 + (4 - (int)pbVar4);
        local_2c = (byte *)((ushort)(*(short *)(pbVar6 + 2) - 1) + 1);
        do {
          if ((uVar2 & 1 << ((byte)param_2 & 0x1f)) != 0) {
            _local_c = CONCAT31(uStack_b,*local_28);
            _local_8 = CONCAT31(uStack_7,local_28[(int)local_10]);
            pbVar4 = (byte *)(DAT_00825364 + (uint)*local_28 * 4);
            pbVar1 = (byte *)(DAT_00825364 + (uint)local_28[(int)local_10] * 4);
            *local_28 = *(byte *)((uint)(byte)local_4[(uint)pbVar4[2] + (uint)pbVar1[2] * 0x20] +
                                 DAT_0081d358 +
                                 ((uint)(byte)puVar5[(uint)pbVar4[1] + (uint)pbVar1[1] * 0x20] +
                                 (uint)(byte)puVar5[(uint)*pbVar4 + (uint)*pbVar1 * 0x20] * 0x20) *
                                 0x20);
            uVar2 = local_30;
            pbVar4 = param_1;
            puVar5 = local_4;
          }
          if (param_2 == 0) {
            param_5 = param_5 + 1;
            uVar2 = *param_5;
            _param_2 = 0x1f;
            uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 >> 0x10 | uVar2 & 0xff0000) >> 8;
            local_30 = uVar2;
          }
          else {
            _param_2 = _param_2 + 0xffff;
          }
          local_28 = local_28 + 1;
          local_2c = local_2c + -1;
        } while (local_2c != (byte *)0x0);
      }
      pbVar4 = pbVar4 + *(short *)(pbVar6 + 2);
      pbVar6 = pbVar6 + *(short *)(pbVar6 + 2) + 4;
      param_1 = pbVar4;
      break;
    case 3:
      FUN_00491f50(pbVar4,pbVar6 + 8,*(short *)(pbVar6 + 2),*(byte **)(pbVar6 + 4),(int)puVar5,
                   &local_30,(byte *)&param_2,(int *)&param_5);
      pbVar4 = pbVar4 + *(short *)(pbVar6 + 2);
      pbVar6 = pbVar6 + *(short *)(pbVar6 + 2) * 2 + 8;
      uVar2 = local_30;
      param_1 = pbVar4;
      break;
    case 4:
      goto switchD_0048a161_caseD_4;
    }
  } while( true );
switchD_0048a161_caseD_4:
  param_6 = (uint *)((int)param_6 + param_7);
  pbVar6 = pbVar6 + 2;
  param_4 = param_4 + param_3;
  local_24 = local_24 + -1;
  if (local_24 == 0) {
    return;
  }
  goto LAB_0048a112;
}


