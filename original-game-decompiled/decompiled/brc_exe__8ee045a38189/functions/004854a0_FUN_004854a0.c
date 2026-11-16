
/* ==== FUN_004854a0 @ 004854a0 ==== 
 * signature: undefined __cdecl FUN_004854a0(int param_1, short param_2, short param_3, byte * param_4, int * param_5)
 * body: 004854a0-0048583d
 */

void __cdecl FUN_004854a0(int param_1,short param_2,short param_3,byte *param_4,int *param_5)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar7 = (uint)param_5 & 0xffff;
  local_24 = (int)param_2;
  piVar8 = (int *)(param_1 + 8 + *(int *)(param_1 + 8) + 4 + local_24 * 4);
  iVar10 = DAT_00825364;
  if (param_2 == 0) {
    return;
  }
LAB_004854e2:
  _param_2 = param_4;
  do {
    piVar8 = (int *)((int)piVar8 + *piVar8 + 4);
    switch((short)*piVar8) {
    case 0:
      _param_2 = _param_2 + *(short *)((int)piVar8 + 2);
      piVar8 = piVar8 + 1;
      break;
    case 1:
      param_1 = (int)*(ushort *)((int)piVar8 + 2);
      local_20 = (uint)*(byte *)(piVar8 + 1);
      bVar4 = *(byte *)(iVar10 + local_20 * 4);
      iVar1 = iVar10 + local_20 * 4;
      bVar5 = *(byte *)(iVar1 + 1);
      bVar6 = *(byte *)(iVar1 + 2);
      if (*(ushort *)((int)piVar8 + 2) != 0) {
        param_1 = (param_1 + 0xffffU & 0xffff) + 1;
        pbVar9 = _param_2;
        do {
          local_1c = (uint)*pbVar9;
          pbVar2 = (byte *)(iVar10 + local_1c * 4);
          *pbVar9 = *(byte *)((uint)(byte)(&DAT_00819358)
                                          [(uint)pbVar2[2] + (uint)bVar6 * 0x20 + uVar7 * 0x400] +
                             DAT_0081d358 +
                             ((uint)(byte)(&DAT_00819358)
                                          [(uint)pbVar2[1] + (uint)bVar5 * 0x20 + uVar7 * 0x400] +
                             (uint)(byte)(&DAT_00819358)
                                         [(uint)*pbVar2 + (uint)bVar4 * 0x20 + uVar7 * 0x400] * 0x20
                             ) * 0x20);
          pbVar9 = pbVar9 + 1;
          param_1 = param_1 + -1;
          iVar10 = DAT_00825364;
        } while (param_1 != 0);
      }
      _param_2 = _param_2 + *(short *)((int)piVar8 + 2);
      piVar8 = piVar8 + 2;
      break;
    case 2:
      if (*(short *)((int)piVar8 + 2) != 0) {
        param_1 = (ushort)(*(short *)((int)piVar8 + 2) - 1) + 1;
        pbVar9 = _param_2;
        do {
          local_14 = (uint)pbVar9[(int)piVar8 + (4 - (int)_param_2)];
          local_10 = (uint)*pbVar9;
          pbVar2 = (byte *)(iVar10 + local_14 * 4);
          pbVar3 = (byte *)(iVar10 + local_10 * 4);
          *pbVar9 = *(byte *)((uint)(byte)(&DAT_00819358)
                                          [(uint)pbVar3[2] + (uint)pbVar2[2] * 0x20 + uVar7 * 0x400]
                             + DAT_0081d358 +
                               ((uint)(byte)(&DAT_00819358)
                                            [(uint)*(byte *)(iVar10 + 1 + local_10 * 4) +
                                             (uint)pbVar2[1] * 0x20 + uVar7 * 0x400] +
                               (uint)(byte)(&DAT_00819358)
                                           [(uint)*pbVar3 + (uint)*pbVar2 * 0x20 + uVar7 * 0x400] *
                               0x20) * 0x20);
          param_1 = param_1 + -1;
          pbVar9 = pbVar9 + 1;
          iVar10 = DAT_00825364;
        } while (param_1 != 0);
      }
      _param_2 = _param_2 + *(short *)((int)piVar8 + 2);
      piVar8 = (int *)((int)piVar8 + *(short *)((int)piVar8 + 2) + 4);
      break;
    case 3:
      param_5 = piVar8 + piVar8[1] + 2;
      if (*(short *)((int)piVar8 + 2) != 0) {
        local_28 = (ushort)(*(short *)((int)piVar8 + 2) - 1) + 1;
        pbVar9 = _param_2;
        do {
          if ((char)*param_5 == '\0') {
            local_c = (uint)pbVar9[(int)piVar8 + (8 - (int)_param_2)];
            local_8 = (uint)*pbVar9;
            pbVar2 = (byte *)(iVar10 + local_c * 4);
            pbVar3 = (byte *)(iVar10 + local_8 * 4);
            *pbVar9 = *(byte *)((uint)(byte)(&DAT_00819358)
                                            [(uint)pbVar3[2] +
                                             (uint)pbVar2[2] * 0x20 + uVar7 * 0x400] +
                               DAT_0081d358 +
                               ((uint)(byte)(&DAT_00819358)
                                            [(uint)*(byte *)(iVar10 + 1 + local_8 * 4) +
                                             (uint)pbVar2[1] * 0x20 + uVar7 * 0x400] +
                               (uint)(byte)(&DAT_00819358)
                                           [(uint)*pbVar3 + (uint)*pbVar2 * 0x20 + uVar7 * 0x400] *
                               0x20) * 0x20);
            iVar10 = DAT_00825364;
          }
          pbVar9 = pbVar9 + 1;
          param_5 = (int *)((int)param_5 + 1);
          local_28 = local_28 + -1;
        } while (local_28 != 0);
      }
      _param_2 = _param_2 + *(short *)((int)piVar8 + 2);
      piVar8 = (int *)((int)piVar8 + *(short *)((int)piVar8 + 2) * 2 + 8);
      break;
    case 4:
      goto switchD_004854f8_caseD_4;
    }
  } while( true );
switchD_004854f8_caseD_4:
  piVar8 = (int *)((int)piVar8 + 2);
  param_4 = param_4 + param_3;
  local_24 = local_24 + -1;
  if (local_24 == 0) {
    return;
  }
  goto LAB_004854e2;
}


