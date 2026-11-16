
/* ==== FUN_004879c0 @ 004879c0 ==== 
 * signature: undefined __cdecl FUN_004879c0(int * param_1, ushort param_2, short param_3, int param_4, int * param_5, short param_6, uint param_7, uint param_8)
 * body: 004879c0-004881f1
 */

void __cdecl
FUN_004879c0(int *param_1,ushort param_2,short param_3,int param_4,int *param_5,short param_6,
            uint param_7,uint param_8)

{
  short sVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  byte *pbVar9;
  int *piVar10;
  byte *pbVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int local_14;
  int local_10;
  
  uVar5 = param_7;
  piVar4 = param_5;
  piVar3 = param_1;
  piVar7 = (int *)((int)param_1 + param_1[2] + param_6 * 4 + 0xc);
  if (param_2 == 0) {
    return;
  }
  local_10 = (int)(short)param_2;
  do {
    piVar12 = (int *)((int)piVar3 + *piVar7);
    piVar7 = piVar7 + 1;
    piVar10 = (int *)0x0;
    _param_6 = (int *)param_4;
    sVar1 = *(short *)((int)piVar12 + *piVar12 + 4);
    param_1 = (int *)((int)piVar12 + *piVar12 + 4);
joined_r0x00487a3e:
    param_7 = uVar5;
    if (sVar1 != 4) {
      if ((piVar4 < piVar10) ||
         ((int *)((int)*(short *)((int)param_1 + 2) + (int)piVar10) <= piVar4)) break;
      iVar8 = (int)piVar4 - (int)piVar10;
      uVar6 = *(short *)((int)param_1 + 2) - iVar8;
      if (uVar5 < uVar6) {
        uVar6 = uVar5;
      }
      uVar2 = (ushort)uVar6;
      switch((short)*param_1) {
      case 0:
        _param_6 = (int *)(uVar6 + param_4);
        param_1 = param_1 + 1;
        goto switchD_00487e89_default;
      case 1:
        uVar13 = param_1[1];
        iVar8 = 0xf - param_8;
        if (uVar2 >> 2 != 0) {
          uVar14 = param_8 & 0xffff;
          _param_6 = (int *)((ushort)((uVar2 >> 2) - 1) + 1);
          pbVar9 = (byte *)(param_4 + 2);
          do {
            pbVar9[-2] = (byte)((pbVar9[-2] * uVar14 + ((uVar13 & 0xff) * iVar8 & 0xffff)) / 0xf);
            pbVar9[-1] = (byte)((pbVar9[-1] * uVar14 + ((uVar13 >> 8 & 0xff) * iVar8 & 0xffff)) /
                               0xf);
            *pbVar9 = (byte)((*pbVar9 * uVar14 + ((uVar13 >> 0x10 & 0xff) * iVar8 & 0xffff)) / 0xf);
            _param_6 = (int *)((int)_param_6 + -1);
            pbVar9 = pbVar9 + 4;
          } while (_param_6 != (int *)0x0);
        }
        param_1 = param_1 + 2;
        _param_6 = (int *)(uVar6 + param_4);
        goto switchD_00487e89_default;
      case 2:
        if (uVar2 >> 2 != 0) {
          uVar13 = param_8 & 0xffff;
          uVar14 = 0xf - param_8 & 0xffff;
          _param_6 = (int *)((ushort)((uVar2 >> 2) - 1) + 1);
          pbVar9 = (byte *)(param_4 + 2);
          pbVar11 = (byte *)(iVar8 + 6 + (int)param_1);
          do {
            pbVar9[-2] = (byte)((pbVar11[-2] * uVar14 + pbVar9[-2] * uVar13) / 0xf);
            pbVar9[-1] = (byte)((pbVar11[-1] * uVar14 + pbVar9[-1] * uVar13) / 0xf);
            *pbVar9 = (byte)((*pbVar11 * uVar14 + *pbVar9 * uVar13) / 0xf);
            _param_6 = (int *)((int)_param_6 + -1);
            pbVar9 = pbVar9 + 4;
            pbVar11 = pbVar11 + 4;
          } while (_param_6 != (int *)0x0);
        }
        iVar8 = *(short *)((int)param_1 + 2) + 4;
        break;
      case 3:
        _param_6 = (int *)((int)param_1 + param_1[1] * 4 + iVar8 + 8);
        if (uVar2 >> 2 != 0) {
          pbVar11 = (byte *)((int)param_1 + iVar8 + 10);
          param_7 = (ushort)((uVar2 >> 2) - 1) + 1;
          pbVar9 = (byte *)(param_4 + 2);
          do {
            if (*_param_6 == 0) {
              uVar14 = param_8 & 0xffff;
              uVar13 = 0xf - param_8 & 0xffff;
              pbVar9[-2] = (byte)((pbVar11[-2] * uVar13 + pbVar9[-2] * uVar14) / 0xf);
              pbVar9[-1] = (byte)((pbVar11[-1] * uVar13 + pbVar9[-1] * uVar14) / 0xf);
              *pbVar9 = (byte)((*pbVar11 * uVar13 + *pbVar9 * uVar14) / 0xf);
            }
            pbVar11 = pbVar11 + 4;
            pbVar9 = pbVar9 + 4;
            _param_6 = _param_6 + 1;
            param_7 = param_7 - 1;
          } while (param_7 != 0);
        }
        iVar8 = *(short *)((int)param_1 + 2) * 2 + 8;
        break;
      default:
        goto switchD_00487e89_default;
      }
      param_1 = (int *)((int)param_1 + iVar8);
      _param_6 = (int *)(uVar6 + param_4);
switchD_00487e89_default:
      param_1 = (int *)((int)param_1 + *param_1 + 4);
      param_7 = uVar5 - uVar6;
    }
    if (param_7 == 0) goto LAB_00487e41;
    do {
      if ((short)*param_1 == 4) break;
      uVar6 = (uint)*(short *)((int)param_1 + 2);
      _param_2 = uVar6;
      if (param_7 < uVar6) {
        _param_2 = param_7;
      }
      switch((short)*param_1) {
      case 0:
        _param_6 = (int *)((int)_param_6 + uVar6);
        param_1 = param_1 + 1;
        break;
      case 1:
        uVar6 = param_1[1];
        iVar8 = 0xf - param_8;
        if (param_2 >> 2 != 0) {
          uVar13 = param_8 & 0xffff;
          param_5 = (int *)((ushort)((param_2 >> 2) - 1) + 1);
          pbVar9 = (byte *)((int)_param_6 + 2);
          do {
            pbVar9[-2] = (byte)((pbVar9[-2] * uVar13 + ((uVar6 & 0xff) * iVar8 & 0xffff)) / 0xf);
            pbVar9[-1] = (byte)((pbVar9[-1] * uVar13 + ((uVar6 >> 8 & 0xff) * iVar8 & 0xffff)) / 0xf
                               );
            *pbVar9 = (byte)((*pbVar9 * uVar13 + ((uVar6 >> 0x10 & 0xff) * iVar8 & 0xffff)) / 0xf);
            param_5 = (int *)((int)param_5 + -1);
            pbVar9 = pbVar9 + 4;
          } while (param_5 != (int *)0x0);
        }
        _param_6 = (int *)((int)_param_6 + (int)*(short *)((int)param_1 + 2));
        param_1 = param_1 + 2;
        break;
      case 2:
        if (param_2 >> 2 != 0) {
          uVar6 = param_8 & 0xffff;
          uVar13 = 0xf - param_8 & 0xffff;
          param_5 = (int *)((ushort)((param_2 >> 2) - 1) + 1);
          pbVar9 = (byte *)((int)_param_6 + 2);
          pbVar11 = (byte *)((int)param_1 + 6);
          do {
            pbVar9[-2] = (byte)((pbVar9[-2] * uVar6 + pbVar11[-2] * uVar13) / 0xf);
            pbVar9[-1] = (byte)((pbVar9[-1] * uVar6 + pbVar11[-1] * uVar13) / 0xf);
            *pbVar9 = (byte)((*pbVar11 * uVar13 + *pbVar9 * uVar6) / 0xf);
            param_5 = (int *)((int)param_5 + -1);
            pbVar9 = pbVar9 + 4;
            pbVar11 = pbVar11 + 4;
          } while (param_5 != (int *)0x0);
        }
        uVar6 = (uint)*(short *)((int)param_1 + 2);
        iVar8 = uVar6 + 4;
        goto LAB_00487e1b;
      case 3:
        param_5 = param_1 + param_1[1] + 2;
        if (param_2 >> 2 != 0) {
          local_14 = (ushort)((param_2 >> 2) - 1) + 1;
          pbVar9 = (byte *)((int)param_1 + 10);
          pbVar11 = (byte *)((int)_param_6 + 2);
          do {
            if (*param_5 == 0) {
              uVar13 = param_8 & 0xffff;
              uVar6 = 0xf - param_8 & 0xffff;
              pbVar11[-2] = (byte)((pbVar9[-2] * uVar6 + pbVar11[-2] * uVar13) / 0xf);
              pbVar11[-1] = (byte)((pbVar9[-1] * uVar6 + pbVar11[-1] * uVar13) / 0xf);
              *pbVar11 = (byte)((*pbVar9 * uVar6 + *pbVar11 * uVar13) / 0xf);
            }
            pbVar9 = pbVar9 + 4;
            pbVar11 = pbVar11 + 4;
            param_5 = param_5 + 1;
            local_14 = local_14 + -1;
          } while (local_14 != 0);
        }
        iVar8 = *(short *)((int)param_1 + 2) * 2 + 8;
        uVar6 = _param_2;
LAB_00487e1b:
        param_1 = (int *)((int)param_1 + iVar8);
        _param_6 = (int *)((int)_param_6 + uVar6);
      }
      param_1 = (int *)((int)param_1 + *param_1 + 4);
      param_7 = param_7 - _param_2;
    } while (param_7 != 0);
LAB_00487e41:
    param_4 = param_4 + param_3;
    local_10 = local_10 + -1;
    if (local_10 == 0) {
      return;
    }
  } while( true );
  iVar8 = (int)*(short *)((int)param_1 + 2);
  piVar10 = (int *)((int)piVar10 + iVar8);
  switch(sVar1) {
  case 0:
    param_1 = param_1 + 1;
    break;
  case 1:
    param_1 = param_1 + 2;
    break;
  case 2:
    param_1 = (int *)((int)param_1 + iVar8 + 4);
    break;
  case 3:
    param_1 = (int *)((int)param_1 + iVar8 * 2 + 8);
  }
  param_1 = (int *)((int)param_1 + *param_1 + 4);
  sVar1 = (short)*param_1;
  goto joined_r0x00487a3e;
}


