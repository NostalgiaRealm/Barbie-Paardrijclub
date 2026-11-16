
/* ==== FUN_00491000 @ 00491000 ==== 
 * signature: undefined __cdecl FUN_00491000(byte * param_1, short param_2, short param_3, byte * param_4, byte * param_5, short param_6, byte * param_7, uint * param_8, int param_9, int param_10)
 * body: 00491000-00491a5f
 */

void __cdecl
FUN_00491000(byte *param_1,short param_2,short param_3,byte *param_4,byte *param_5,short param_6,
            byte *param_7,uint *param_8,int param_9,int param_10)

{
  ushort uVar1;
  byte bVar2;
  short sVar3;
  byte *pbVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  uint local_38;
  byte *local_34;
  byte *local_30;
  byte *local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  byte *local_1c;
  byte *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_2c = param_7;
  local_1c = param_1;
  local_30 = param_5;
  local_18 = param_1 + *(int *)(param_1 + 8) + param_6 * 4 + 0xc;
  if (param_2 == 0) {
    return;
  }
  local_20 = (int)param_2;
LAB_0049104a:
  iVar7 = *(int *)local_18;
  local_18 = local_18 + 4;
  _param_2 = param_8;
  uVar9 = *param_8;
  param_5 = param_4;
  uVar9 = (uVar9 & 0xff00 | uVar9 << 0x10) << 8 | (uVar9 >> 0x10 | uVar9 & 0xff0000) >> 8;
  pbVar8 = local_1c + iVar7;
  _param_6 = param_10;
  pbVar12 = (byte *)0x0;
  sVar3 = *(short *)(pbVar8 + *(int *)pbVar8 + 4);
  pbVar8 = pbVar8 + *(int *)pbVar8 + 4;
  pbVar13 = param_4;
  iVar7 = param_10;
  param_7 = local_2c;
  local_38 = uVar9;
  if (sVar3 != 4) {
LAB_004910bf:
    if ((local_30 < pbVar12) || (pbVar12 + *(short *)(pbVar8 + 2) <= local_30)) goto LAB_004910d3;
    iVar7 = (int)local_30 - (int)pbVar12;
    pbVar13 = (byte *)(*(short *)(pbVar8 + 2) - iVar7);
    if (local_2c < (byte *)(*(short *)(pbVar8 + 2) - iVar7)) {
      pbVar13 = local_2c;
    }
    uVar1 = (ushort)pbVar13;
    switch(*(short *)pbVar8) {
    case 0:
      pbVar8 = pbVar8 + 4;
      param_5 = pbVar13 + (int)param_4;
      uVar11 = (((uint)pbVar13 & 0xfffffffc) + 0x1c) - param_10;
      if (0x1f < (ushort)uVar11) {
        uVar9 = uVar11 & 0xffff;
        uVar11 = uVar11 & 0xf;
        _param_2 = param_8 + (uVar9 >> 5);
        uVar9 = *_param_2;
        uVar9 = (uVar9 & 0xff00 | uVar9 << 0x10) << 8 | (uVar9 >> 0x10 | uVar9 & 0xff0000) >> 8;
      }
      _param_6 = 0x1c - uVar11;
      local_38 = uVar9;
      goto switchD_0049114c_default;
    case 1:
      uVar11 = *(uint *)(pbVar8 + 4);
      bVar2 = (byte)(uVar11 >> 8);
      local_14 = CONCAT31(local_14._1_3_,bVar2);
      bVar5 = (byte)(uVar11 >> 0x10);
      local_10 = CONCAT31(local_10._1_3_,bVar5);
      if (uVar1 >> 2 != 0) {
        local_24 = (uint)bVar2;
        local_28 = (uint)bVar5;
        param_7 = (byte *)((ushort)((uVar1 >> 2) - 1) + 1);
        pbVar12 = param_4 + 2;
        do {
          uVar10 = uVar9 >> ((byte)_param_6 & 0x1f) & 0xf;
          uVar14 = 0xf - uVar10 & 0xffff;
          pbVar12[-2] = (byte)(((uVar11 & 0xff) * uVar14 + pbVar12[-2] * uVar10) / 0xf);
          pbVar12[-1] = (byte)((pbVar12[-1] * uVar10 + local_24 * uVar14) / 0xf);
          *pbVar12 = (byte)((*pbVar12 * uVar10 + local_28 * uVar14) / 0xf);
          if ((short)_param_6 == 0) {
            _param_2 = _param_2 + 1;
            _param_6 = 0x1c;
            uVar9 = *_param_2;
            uVar9 = (uVar9 & 0xff00 | uVar9 << 0x10) << 8 | (uVar9 >> 0x10 | uVar9 & 0xff0000) >> 8;
            local_38 = uVar9;
          }
          else {
            _param_6 = _param_6 + 0xfffc;
          }
          pbVar12 = pbVar12 + 4;
          param_7 = param_7 + -1;
        } while (param_7 != (byte *)0x0);
      }
      pbVar8 = pbVar8 + 8;
      param_5 = pbVar13 + (int)param_4;
      goto switchD_0049114c_default;
    case 2:
      if (uVar1 >> 2 != 0) {
        param_7 = pbVar8 + iVar7 + 6;
        local_28 = (ushort)((uVar1 >> 2) - 1) + 1;
        pbVar12 = param_4 + 2;
        do {
          uVar11 = uVar9 >> ((byte)_param_6 & 0x1f) & 0xf;
          uVar10 = 0xf - uVar11 & 0xffff;
          pbVar12[-2] = (byte)((param_7[-2] * uVar10 + pbVar12[-2] * uVar11) / 0xf);
          pbVar12[-1] = (byte)((param_7[-1] * uVar10 + pbVar12[-1] * uVar11) / 0xf);
          *pbVar12 = (byte)((*pbVar12 * uVar11 + *param_7 * uVar10) / 0xf);
          if ((short)_param_6 == 0) {
            _param_2 = _param_2 + 1;
            _param_6 = 0x1c;
            uVar9 = *_param_2;
            uVar9 = (uVar9 & 0xff00 | uVar9 << 0x10) << 8 | (uVar9 >> 0x10 | uVar9 & 0xff0000) >> 8;
            local_38 = uVar9;
          }
          else {
            _param_6 = _param_6 + 0xfffc;
          }
          param_7 = param_7 + 4;
          pbVar12 = pbVar12 + 4;
          local_28 = local_28 + -1;
        } while (local_28 != 0);
        local_28 = 0;
      }
      iVar7 = *(short *)(pbVar8 + 2) + 4;
      break;
    case 3:
      param_5 = pbVar8 + *(int *)(pbVar8 + 4) * 4 + iVar7 + 8;
      if (uVar1 >> 2 != 0) {
        pbVar12 = param_4 + 2;
        param_1 = pbVar8 + iVar7 + 10;
        local_24 = (ushort)((uVar1 >> 2) - 1) + 1;
        do {
          if (*(int *)param_5 == 0) {
            local_28 = uVar9 >> ((byte)_param_6 & 0x1f) & 0xf;
            uVar11 = 0xf - local_28 & 0xffff;
            pbVar12[-2] = (byte)((param_1[-2] * uVar11 + pbVar12[-2] * local_28) / 0xf);
            pbVar12[-1] = (byte)((param_1[-1] * uVar11 + pbVar12[-1] * local_28) / 0xf);
            *pbVar12 = (byte)((*pbVar12 * local_28 + *param_1 * uVar11) / 0xf);
          }
          if ((short)_param_6 == 0) {
            _param_2 = _param_2 + 1;
            _param_6 = 0x1c;
            uVar9 = *_param_2;
            uVar9 = (uVar9 & 0xff00 | uVar9 << 0x10) << 8 | (uVar9 >> 0x10 | uVar9 & 0xff0000) >> 8;
            local_38 = uVar9;
          }
          else {
            _param_6 = _param_6 + 0xfffc;
          }
          param_1 = param_1 + 4;
          pbVar12 = pbVar12 + 4;
          param_5 = param_5 + 4;
          local_24 = local_24 - 1;
        } while (local_24 != 0);
      }
      iVar7 = *(short *)(pbVar8 + 2) * 2 + 8;
      break;
    default:
      goto switchD_0049114c_default;
    }
    pbVar8 = pbVar8 + iVar7;
    param_5 = pbVar13 + (int)param_4;
switchD_0049114c_default:
    pbVar8 = pbVar8 + *(int *)pbVar8 + 4;
    param_7 = local_2c + -(int)pbVar13;
    pbVar13 = param_5;
    iVar7 = _param_6;
  }
joined_r0x00491652:
  do {
    if ((param_7 == (byte *)0x0) || (*(short *)pbVar8 == 4)) goto LAB_00491a2c;
    pbVar4 = (byte *)(int)*(short *)(pbVar8 + 2);
    pbVar12 = pbVar4;
    if (param_7 < pbVar4) {
      pbVar12 = param_7;
    }
    uVar1 = (ushort)pbVar12;
    param_1 = pbVar8;
    param_5 = pbVar13;
    switch(*(short *)pbVar8) {
    case 0:
      param_1 = pbVar8 + 4;
      param_5 = pbVar13 + (int)pbVar4;
      uVar11 = (0x1c - iVar7) +
               CONCAT22(*(short *)(pbVar8 + 2) >> 0xf,*(short *)(pbVar8 + 2) >> 2) * 4;
      if (0x1f < (ushort)uVar11) {
        uVar9 = uVar11 & 0xffff;
        uVar11 = uVar11 & 0xf;
        _param_2 = _param_2 + (uVar9 >> 5);
        uVar9 = *_param_2;
        uVar9 = (uVar9 & 0xff00 | uVar9 << 0x10) << 8 | (uVar9 >> 0x10 | uVar9 & 0xff0000) >> 8;
        local_38 = uVar9;
      }
      iVar7 = 0x1c - uVar11;
      _param_6 = iVar7;
      break;
    case 1:
      uVar11 = *(uint *)(pbVar8 + 4);
      bVar2 = (byte)(uVar11 >> 8);
      uVar10 = (uint)local_c >> 8;
      local_c = CONCAT31((int3)uVar10,bVar2);
      bVar5 = (byte)(uVar11 >> 0x10);
      uVar10 = (uint)local_8 >> 8;
      local_8 = CONCAT31((int3)uVar10,bVar5);
      if (uVar1 >> 2 != 0) {
        local_28 = (uint)bVar2;
        local_4 = (uint)bVar5;
        local_24 = (ushort)((uVar1 >> 2) - 1) + 1;
        pbVar4 = pbVar13 + 2;
        do {
          uVar10 = uVar9 >> ((byte)iVar7 & 0x1f) & 0xf;
          uVar9 = 0xf - uVar10 & 0xffff;
          pbVar4[-2] = (byte)((pbVar4[-2] * uVar10 + (uVar11 & 0xff) * uVar9) / 0xf);
          pbVar4[-1] = (byte)((pbVar4[-1] * uVar10 + local_28 * uVar9) / 0xf);
          *pbVar4 = (byte)((*pbVar4 * uVar10 + local_4 * uVar9) / 0xf);
          if ((short)_param_6 == 0) {
            _param_2 = _param_2 + 1;
            _param_6 = 0x1c;
            uVar9 = *_param_2;
            local_38 = (uVar9 & 0xff00 | uVar9 << 0x10) << 8 |
                       (uVar9 >> 0x10 | uVar9 & 0xff0000) >> 8;
          }
          else {
            _param_6 = _param_6 + 0xfffc;
          }
          pbVar4 = pbVar4 + 4;
          local_24 = local_24 + -1;
          iVar7 = _param_6;
          uVar9 = local_38;
        } while (local_24 != 0);
        local_24 = 0;
      }
      param_5 = pbVar13 + *(short *)(pbVar8 + 2);
      param_1 = pbVar8 + 8;
      break;
    case 2:
      if (uVar1 >> 2 != 0) {
        local_24 = (ushort)((uVar1 >> 2) - 1) + 1;
        pbVar4 = pbVar8 + 6;
        pbVar15 = pbVar13 + 2;
        do {
          uVar11 = uVar9 >> ((byte)iVar7 & 0x1f) & 0xf;
          uVar9 = 0xf - uVar11 & 0xffff;
          pbVar15[-2] = (byte)((pbVar15[-2] * uVar11 + pbVar4[-2] * uVar9) / 0xf);
          pbVar15[-1] = (byte)((pbVar15[-1] * uVar11 + pbVar4[-1] * uVar9) / 0xf);
          *pbVar15 = (byte)((*pbVar4 * uVar9 + *pbVar15 * uVar11) / 0xf);
          if ((short)_param_6 == 0) {
            _param_2 = _param_2 + 1;
            _param_6 = 0x1c;
            uVar9 = *_param_2;
            local_38 = (uVar9 & 0xff00 | uVar9 << 0x10) << 8 |
                       (uVar9 >> 0x10 | uVar9 & 0xff0000) >> 8;
          }
          else {
            _param_6 = _param_6 + 0xfffc;
          }
          pbVar4 = pbVar4 + 4;
          pbVar15 = pbVar15 + 4;
          local_24 = local_24 + -1;
          iVar7 = _param_6;
          uVar9 = local_38;
        } while (local_24 != 0);
        local_24 = 0;
      }
      pbVar4 = (byte *)(int)*(short *)(pbVar8 + 2);
      param_1 = pbVar8 + 4 + (int)pbVar4;
      goto LAB_00491a0c;
    case 3:
      local_34 = pbVar12;
      FUN_004927e0(pbVar13,pbVar8 + 8,uVar1,*(int *)(pbVar8 + 4),&local_38,(byte *)&param_6,
                   (int *)&param_2);
      param_1 = pbVar8 + *(short *)(pbVar8 + 2) * 2 + 8;
      iVar7 = _param_6;
      uVar9 = local_38;
      pbVar4 = pbVar12;
LAB_00491a0c:
      param_5 = pbVar13 + (int)pbVar4;
    }
    param_7 = param_7 + -(int)pbVar12;
    pbVar8 = param_1 + *(int *)param_1 + 4;
    pbVar13 = param_5;
  } while( true );
LAB_004910d3:
  iVar6 = (int)*(short *)(pbVar8 + 2);
  pbVar12 = pbVar12 + iVar6;
  switch(sVar3) {
  case 0:
    pbVar8 = pbVar8 + 4;
    break;
  case 1:
    pbVar8 = pbVar8 + 8;
    break;
  case 2:
    pbVar8 = pbVar8 + iVar6 + 4;
    break;
  case 3:
    pbVar8 = pbVar8 + iVar6 * 2 + 8;
  }
  pbVar8 = pbVar8 + *(int *)pbVar8 + 4;
  sVar3 = *(short *)pbVar8;
  pbVar13 = param_4;
  if (sVar3 == 4) goto joined_r0x00491652;
  goto LAB_004910bf;
LAB_00491a2c:
  param_4 = param_4 + param_3;
  param_8 = (uint *)((int)param_8 + param_9);
  local_20 = local_20 + -1;
  if (local_20 == 0) {
    return;
  }
  goto LAB_0049104a;
}


