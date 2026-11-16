
/* ==== FUN_00490a30 @ 00490a30 ==== 
 * signature: undefined __cdecl FUN_00490a30(int * param_1, short param_2, short param_3, int param_4, uint * param_5, int param_6)
 * body: 00490a30-00490fdc
 */

void __cdecl
FUN_00490a30(int *param_1,short param_2,short param_3,int param_4,uint *param_5,int param_6)

{
  short *psVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  ushort uVar6;
  ushort uVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int local_24;
  byte *local_20;
  int *local_1c;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  local_c = (int)param_2;
  param_1 = (int *)((int)(param_1 + 2) + param_1[2] + 4 + local_c * 4);
  if (param_2 == 0) {
    return;
  }
LAB_00490a5f:
  _param_2 = param_5;
  local_24 = param_4;
  uVar10 = *param_5;
  sVar5 = 0x1c;
  uVar10 = (uVar10 & 0xff00 | uVar10 << 0x10) << 8 | (uVar10 >> 0x10 | uVar10 & 0xff0000) >> 8;
  iVar9 = param_4;
  do {
    param_1 = (int *)((int)param_1 + *param_1 + 4);
    switch((short)*param_1) {
    case 0:
      psVar1 = (short *)((int)param_1 + 2);
      psVar2 = (short *)((int)param_1 + 2);
      param_1 = param_1 + 1;
      iVar9 = iVar9 + *psVar1;
      uVar6 = ((*psVar2 >> 2) * 4 + 0x1c) - sVar5;
      uVar7 = uVar6;
      if (0x1f < uVar6) {
        uVar7 = uVar6 & 0xf;
        _param_2 = _param_2 + (uVar6 >> 5);
        uVar10 = *_param_2;
        uVar10 = (uVar10 & 0xff00 | uVar10 << 0x10) << 8 | (uVar10 >> 0x10 | uVar10 & 0xff0000) >> 8
        ;
      }
      sVar5 = 0x1c - uVar7;
      local_24 = iVar9;
      break;
    case 1:
      uVar3 = param_1[1];
      local_4 = uVar3 >> 0x10 & 0xff;
      local_8 = uVar3 >> 8 & 0xff;
      if (*(ushort *)((int)param_1 + 2) >> 2 != 0) {
        local_20 = (byte *)((ushort)((*(ushort *)((int)param_1 + 2) >> 2) - 1) + 1);
        pbVar8 = (byte *)(iVar9 + 2);
        do {
          uVar4 = uVar10 >> ((byte)sVar5 & 0x1f) & 0xf;
          uVar11 = 0xf - uVar4 & 0xffff;
          pbVar8[-2] = (byte)((pbVar8[-2] * uVar4 + (uVar3 & 0xff) * uVar11) / 0xf);
          pbVar8[-1] = (byte)((local_8 * uVar11 + pbVar8[-1] * uVar4) / 0xf);
          *pbVar8 = (byte)((local_4 * uVar11 + *pbVar8 * uVar4) / 0xf);
          if (sVar5 == 0) {
            sVar5 = 0x1c;
            _param_2 = _param_2 + 1;
            uVar10 = *_param_2;
            uVar10 = (uVar10 & 0xff00 | uVar10 << 0x10) << 8 |
                     (uVar10 >> 0x10 | uVar10 & 0xff0000) >> 8;
          }
          else {
            sVar5 = sVar5 + -4;
          }
          pbVar8 = pbVar8 + 4;
          local_20 = (byte *)((int)local_20 + -1);
        } while (local_20 != (byte *)0x0);
      }
      iVar9 = local_24 + *(short *)((int)param_1 + 2);
      param_1 = param_1 + 2;
      local_24 = iVar9;
      break;
    case 2:
      if (*(ushort *)((int)param_1 + 2) >> 2 != 0) {
        pbVar8 = (byte *)(iVar9 + 2);
        local_20 = (byte *)((int)param_1 + 6);
        local_14 = (ushort)((*(ushort *)((int)param_1 + 2) >> 2) - 1) + 1;
        do {
          uVar3 = uVar10 >> ((byte)sVar5 & 0x1f) & 0xf;
          uVar4 = 0xf - uVar3 & 0xffff;
          pbVar8[-2] = (byte)((pbVar8[-2] * uVar3 + local_20[-2] * uVar4) / 0xf);
          pbVar8[-1] = (byte)((pbVar8[-1] * uVar3 + local_20[-1] * uVar4) / 0xf);
          *pbVar8 = (byte)((*local_20 * uVar4 + *pbVar8 * uVar3) / 0xf);
          if (sVar5 == 0) {
            sVar5 = 0x1c;
            _param_2 = _param_2 + 1;
            uVar10 = *_param_2;
            uVar10 = (uVar10 & 0xff00 | uVar10 << 0x10) << 8 |
                     (uVar10 >> 0x10 | uVar10 & 0xff0000) >> 8;
          }
          else {
            sVar5 = sVar5 + -4;
          }
          local_20 = local_20 + 4;
          pbVar8 = pbVar8 + 4;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      iVar9 = local_24 + *(short *)((int)param_1 + 2);
      param_1 = (int *)((int)param_1 + *(short *)((int)param_1 + 2) + 4);
      local_24 = iVar9;
      break;
    case 3:
      local_1c = param_1 + param_1[1] + 2;
      if (*(ushort *)((int)param_1 + 2) >> 2 != 0) {
        pbVar8 = (byte *)(iVar9 + 2);
        local_20 = (byte *)((int)param_1 + 10);
        local_10 = (ushort)((*(ushort *)((int)param_1 + 2) >> 2) - 1) + 1;
        do {
          if (*local_1c == 0) {
            uVar3 = uVar10 >> ((byte)sVar5 & 0x1f) & 0xf;
            uVar4 = 0xf - uVar3 & 0xffff;
            pbVar8[-2] = (byte)((local_20[-2] * uVar4 + pbVar8[-2] * uVar3) / 0xf);
            pbVar8[-1] = (byte)((local_20[-1] * uVar4 + pbVar8[-1] * uVar3) / 0xf);
            *pbVar8 = (byte)((*local_20 * uVar4 + *pbVar8 * uVar3) / 0xf);
          }
          if (sVar5 == 0) {
            sVar5 = 0x1c;
            _param_2 = _param_2 + 1;
            uVar10 = *_param_2;
            uVar10 = (uVar10 & 0xff00 | uVar10 << 0x10) << 8 |
                     (uVar10 >> 0x10 | uVar10 & 0xff0000) >> 8;
          }
          else {
            sVar5 = sVar5 + -4;
          }
          local_20 = local_20 + 4;
          pbVar8 = pbVar8 + 4;
          local_1c = local_1c + 1;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      iVar9 = local_24 + *(short *)((int)param_1 + 2);
      param_1 = (int *)((int)param_1 + *(short *)((int)param_1 + 2) * 2 + 8);
      local_24 = iVar9;
      break;
    case 4:
      goto switchD_00490aaf_caseD_4;
    }
  } while( true );
switchD_00490aaf_caseD_4:
  param_4 = param_4 + param_3;
  param_1 = (int *)((int)param_1 + 2);
  param_5 = (uint *)((int)param_5 + param_6);
  local_c = local_c + -1;
  if (local_c == 0) {
    return;
  }
  goto LAB_00490a5f;
}


