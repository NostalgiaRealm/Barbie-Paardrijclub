
/* ==== FUN_0048d3c0 @ 0048d3c0 ==== 
 * signature: undefined __cdecl FUN_0048d3c0(int param_1, short param_2, short param_3, byte * param_4, uint * param_5, short param_6, int * param_7, uint param_8, uint * param_9, int param_10, int param_11)
 * body: 0048d3c0-0048de73
 */

void __cdecl
FUN_0048d3c0(int param_1,short param_2,short param_3,byte *param_4,uint *param_5,short param_6,
            int *param_7,uint param_8,uint *param_9,int param_10,int param_11)

{
  short *psVar1;
  ushort uVar2;
  short sVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  uint local_24;
  int *local_20;
  uint *local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int *local_c;
  uint local_8;
  uint local_4;
  
  local_10 = param_1;
  local_20 = param_7;
  local_c = (int *)(param_1 + 0xc + param_6 * 4 + *(int *)(param_1 + 8));
  local_1c = param_5;
  if (param_2 != 0) {
    local_14 = (int)param_2;
    puVar6 = param_5;
    do {
      iVar11 = *local_c;
      _param_2 = param_4;
      param_5 = param_9;
      local_c = local_c + 1;
      uVar13 = *param_9;
      puVar8 = (uint *)0x0;
      uVar13 = (uVar13 & 0xff00 | uVar13 << 0x10) << 8 | (uVar13 >> 0x10 | uVar13 & 0xff0000) >> 8;
      _param_6 = param_11;
      piVar7 = (int *)(local_10 + iVar11 + *(int *)(local_10 + iVar11) + 4);
      sVar3 = (short)*piVar7;
      param_7 = local_20;
      uVar14 = param_8;
      local_24 = uVar13;
      if (sVar3 != 4) {
LAB_0048d483:
        if ((puVar6 < puVar8) ||
           ((uint *)((int)*(short *)((int)piVar7 + 2) + (int)puVar8) <= puVar6)) goto LAB_0048d491;
        iVar11 = (int)puVar6 - (int)puVar8;
        piVar9 = (int *)(*(short *)((int)piVar7 + 2) - iVar11);
        if (local_20 < piVar9) {
          piVar9 = local_20;
        }
        uVar2 = (ushort)piVar9;
        switch((short)*piVar7) {
        case 0:
          piVar7 = piVar7 + 1;
          _param_2 = (byte *)((int)piVar9 + (int)param_4);
          uVar5 = (((uint)piVar9 >> 2) - param_11) + 0x1f;
          if (0x1f < (ushort)uVar5) {
            uVar13 = uVar5 & 0xffff;
            uVar5 = uVar5 & 0x1f;
            param_5 = param_9 + (uVar13 >> 5);
            uVar13 = *param_5;
            uVar13 = (uVar13 & 0xff00 | uVar13 << 0x10) << 8 |
                     (uVar13 >> 0x10 | uVar13 & 0xff0000) >> 8;
          }
          _param_6 = 0x1f - uVar5;
          local_24 = uVar13;
          goto switchD_0048d504_default;
        case 1:
          uVar5 = piVar7[1];
          iVar11 = 0xf - param_8;
          local_8 = (uVar5 >> 0x10 & 0xff) * iVar11;
          local_18 = (uVar5 >> 8 & 0xff) * iVar11;
          if (uVar2 >> 2 != 0) {
            _param_2 = (byte *)((ushort)((uVar2 >> 2) - 1) + 1);
            pbVar15 = param_4 + 2;
            do {
              if ((uVar13 & 1 << ((byte)param_6 & 0x1f)) != 0) {
                uVar10 = param_8 & 0xffff;
                pbVar15[-2] = (byte)((pbVar15[-2] * uVar10 + ((uVar5 & 0xff) * iVar11 & 0xffff)) /
                                    0xf);
                pbVar15[-1] = (byte)((pbVar15[-1] * uVar10 + (local_18 & 0xffff)) / 0xf);
                *pbVar15 = (byte)((*pbVar15 * uVar10 + (local_8 & 0xffff)) / 0xf);
              }
              if (param_6 == 0) {
                param_5 = param_5 + 1;
                uVar13 = *param_5;
                _param_6 = 0x1f;
                uVar13 = (uVar13 & 0xff00 | uVar13 << 0x10) << 8 |
                         (uVar13 >> 0x10 | uVar13 & 0xff0000) >> 8;
                local_24 = uVar13;
              }
              else {
                _param_6 = _param_6 + 0xffff;
              }
              pbVar15 = pbVar15 + 4;
              _param_2 = (byte *)((int)_param_2 + -1);
            } while (_param_2 != (byte *)0x0);
          }
          piVar7 = piVar7 + 2;
          _param_2 = (byte *)((int)piVar9 + (int)param_4);
          goto switchD_0048d504_default;
        case 2:
          local_8 = 0xf - param_8;
          if (uVar2 >> 2 != 0) {
            pbVar15 = param_4 + 2;
            _param_2 = (byte *)(iVar11 + 6 + (int)piVar7);
            param_7 = (int *)((ushort)((uVar2 >> 2) - 1) + 1);
            do {
              if ((uVar13 & 1 << ((byte)param_6 & 0x1f)) != 0) {
                uVar5 = param_8 & 0xffff;
                uVar10 = local_8 & 0xffff;
                pbVar15[-2] = (byte)((pbVar15[-2] * uVar5 + _param_2[-2] * uVar10) / 0xf);
                pbVar15[-1] = (byte)((pbVar15[-1] * uVar5 + _param_2[-1] * uVar10) / 0xf);
                *pbVar15 = (byte)((*pbVar15 * uVar5 + *_param_2 * uVar10) / 0xf);
              }
              if (param_6 == 0) {
                param_5 = param_5 + 1;
                uVar13 = *param_5;
                _param_6 = 0x1f;
                uVar13 = (uVar13 & 0xff00 | uVar13 << 0x10) << 8 |
                         (uVar13 >> 0x10 | uVar13 & 0xff0000) >> 8;
                local_24 = uVar13;
              }
              else {
                _param_6 = _param_6 + 0xffff;
              }
              pbVar15 = pbVar15 + 4;
              _param_2 = _param_2 + 4;
              param_7 = (int *)((int)param_7 + -1);
            } while (param_7 != (int *)0x0);
          }
          iVar11 = *(short *)((int)piVar7 + 2) + 4;
          break;
        case 3:
          param_7 = (int *)((int)piVar7 + piVar7[1] * 4 + iVar11 + 8);
          local_8 = 0xf - param_8;
          if (uVar2 >> 2 != 0) {
            pbVar15 = param_4 + 2;
            _param_2 = (byte *)((int)piVar7 + iVar11 + 10);
            local_18 = (ushort)((uVar2 >> 2) - 1) + 1;
            do {
              if ((*param_7 == 0) && ((uVar13 & 1 << ((byte)param_6 & 0x1f)) != 0)) {
                uVar5 = param_8 & 0xffff;
                uVar10 = local_8 & 0xffff;
                pbVar15[-2] = (byte)((pbVar15[-2] * uVar5 + _param_2[-2] * uVar10) / 0xf);
                pbVar15[-1] = (byte)((pbVar15[-1] * uVar5 + _param_2[-1] * uVar10) / 0xf);
                *pbVar15 = (byte)((*pbVar15 * uVar5 + *_param_2 * uVar10) / 0xf);
              }
              if (param_6 == 0) {
                param_5 = param_5 + 1;
                uVar13 = *param_5;
                _param_6 = 0x1f;
                uVar13 = (uVar13 & 0xff00 | uVar13 << 0x10) << 8 |
                         (uVar13 >> 0x10 | uVar13 & 0xff0000) >> 8;
                local_24 = uVar13;
              }
              else {
                _param_6 = _param_6 + 0xffff;
              }
              _param_2 = _param_2 + 4;
              pbVar15 = pbVar15 + 4;
              param_7 = param_7 + 1;
              local_18 = local_18 - 1;
            } while (local_18 != 0);
          }
          iVar11 = *(short *)((int)piVar7 + 2) * 2 + 8;
          break;
        default:
          goto switchD_0048d504_default;
        }
        piVar7 = (int *)((int)piVar7 + iVar11);
        _param_2 = (byte *)((int)piVar9 + (int)param_4);
switchD_0048d504_default:
        piVar7 = (int *)((int)piVar7 + *piVar7 + 4);
        param_7 = (int *)((int)local_20 - (int)piVar9);
        puVar6 = local_1c;
      }
joined_r0x0048da3d:
      for (; (param_7 != (int *)0x0 && ((short)*piVar7 != 4));
          piVar7 = (int *)((int)piVar7 + *piVar7 + 4)) {
        piVar4 = (int *)(int)*(short *)((int)piVar7 + 2);
        piVar9 = piVar4;
        if (param_7 < piVar4) {
          piVar9 = param_7;
        }
        uVar2 = (ushort)piVar9;
        switch((short)*piVar7) {
        case 0:
          psVar1 = (short *)((int)piVar7 + 2);
          uVar5 = (uint)piVar7 >> 0x10;
          _param_2 = _param_2 + (int)piVar4;
          piVar7 = piVar7 + 1;
          uVar5 = (0x1f - _param_6) + CONCAT22((short)uVar5,*psVar1 >> 2);
          if (0x1f < (ushort)uVar5) {
            uVar13 = uVar5 & 0xffff;
            uVar5 = uVar5 & 0x1f;
            param_5 = param_5 + (uVar13 >> 5);
            uVar13 = *param_5;
            uVar13 = (uVar13 & 0xff00 | uVar13 << 0x10) << 8 |
                     (uVar13 >> 0x10 | uVar13 & 0xff0000) >> 8;
            local_24 = uVar13;
          }
          _param_6 = 0x1f - uVar5;
          break;
        case 1:
          uVar5 = piVar7[1];
          iVar11 = 0xf - uVar14;
          local_4 = (uVar5 >> 0x10 & 0xff) * iVar11;
          local_8 = (uVar5 >> 8 & 0xff) * iVar11;
          if (uVar2 >> 2 != 0) {
            local_18 = (ushort)((uVar2 >> 2) - 1) + 1;
            pbVar15 = _param_2 + 2;
            do {
              if ((uVar13 & 1 << ((byte)param_6 & 0x1f)) != 0) {
                uVar13 = uVar14 & 0xffff;
                pbVar15[-2] = (byte)((pbVar15[-2] * uVar13 + ((uVar5 & 0xff) * iVar11 & 0xffff)) /
                                    0xf);
                pbVar15[-1] = (byte)((pbVar15[-1] * uVar13 + (local_8 & 0xffff)) / 0xf);
                *pbVar15 = (byte)((*pbVar15 * uVar13 + (local_4 & 0xffff)) / 0xf);
                uVar13 = local_24;
              }
              if (param_6 == 0) {
                param_5 = param_5 + 1;
                uVar13 = *param_5;
                _param_6 = 0x1f;
                uVar13 = (uVar13 & 0xff00 | uVar13 << 0x10) << 8 |
                         (uVar13 >> 0x10 | uVar13 & 0xff0000) >> 8;
                local_24 = uVar13;
              }
              else {
                _param_6 = _param_6 + 0xffff;
              }
              pbVar15 = pbVar15 + 4;
              local_18 = local_18 + -1;
            } while (local_18 != 0);
            local_18 = 0;
          }
          _param_2 = _param_2 + *(short *)((int)piVar7 + 2);
          piVar7 = piVar7 + 2;
          break;
        case 2:
          local_4 = 0xf - uVar14;
          if (uVar2 >> 2 != 0) {
            local_18 = (ushort)((uVar2 >> 2) - 1) + 1;
            pbVar15 = _param_2 + 2;
            pbVar12 = (byte *)((int)piVar7 + 6);
            do {
              if ((uVar13 & 1 << ((byte)param_6 & 0x1f)) != 0) {
                uVar14 = uVar14 & 0xffff;
                uVar13 = local_4 & 0xffff;
                pbVar15[-2] = (byte)((pbVar15[-2] * uVar14 + pbVar12[-2] * uVar13) / 0xf);
                pbVar15[-1] = (byte)((pbVar15[-1] * uVar14 + pbVar12[-1] * uVar13) / 0xf);
                *pbVar15 = (byte)((*pbVar15 * uVar14 + *pbVar12 * uVar13) / 0xf);
                uVar14 = param_8;
                uVar13 = local_24;
              }
              if (param_6 == 0) {
                param_5 = param_5 + 1;
                uVar13 = *param_5;
                _param_6 = 0x1f;
                uVar13 = (uVar13 & 0xff00 | uVar13 << 0x10) << 8 |
                         (uVar13 >> 0x10 | uVar13 & 0xff0000) >> 8;
                local_24 = uVar13;
              }
              else {
                _param_6 = _param_6 + 0xffff;
              }
              pbVar12 = pbVar12 + 4;
              pbVar15 = pbVar15 + 4;
              local_18 = local_18 + -1;
            } while (local_18 != 0);
            local_18 = 0;
          }
          _param_2 = _param_2 + *(short *)((int)piVar7 + 2);
          piVar7 = (int *)((int)piVar7 + *(short *)((int)piVar7 + 2) + 4);
          break;
        case 3:
          FUN_004920d0(_param_2,(byte *)(piVar7 + 2),uVar2,piVar7[1],uVar14,&local_24,
                       (byte *)&param_6,(int *)&param_5);
          _param_2 = _param_2 + (int)piVar9;
          piVar7 = (int *)((int)piVar7 + *(short *)((int)piVar7 + 2) * 2 + 8);
          uVar13 = local_24;
        }
        param_7 = (int *)((int)param_7 - (int)piVar9);
        puVar6 = local_1c;
      }
      param_4 = param_4 + param_3;
      param_9 = (uint *)((int)param_9 + param_10);
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
LAB_0048d491:
  iVar11 = (int)*(short *)((int)piVar7 + 2);
  puVar8 = (uint *)((int)puVar8 + iVar11);
  switch(sVar3) {
  case 0:
    piVar7 = piVar7 + 1;
    break;
  case 1:
    piVar7 = piVar7 + 2;
    break;
  case 2:
    piVar7 = (int *)((int)piVar7 + iVar11 + 4);
    break;
  case 3:
    piVar7 = (int *)((int)piVar7 + iVar11 * 2 + 8);
  }
  piVar7 = (int *)((int)piVar7 + *piVar7 + 4);
  sVar3 = (short)*piVar7;
  if (sVar3 == 4) goto joined_r0x0048da3d;
  goto LAB_0048d483;
}


