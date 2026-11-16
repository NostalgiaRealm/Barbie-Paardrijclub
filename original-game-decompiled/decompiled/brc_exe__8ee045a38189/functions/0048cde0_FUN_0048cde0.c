
/* ==== FUN_0048cde0 @ 0048cde0 ==== 
 * signature: undefined __cdecl FUN_0048cde0(int * param_1, short param_2, short param_3, int param_4, uint param_5, uint * param_6, int param_7)
 * body: 0048cde0-0048d3aa
 */

void __cdecl
FUN_0048cde0(int *param_1,short param_2,short param_3,int param_4,uint param_5,uint *param_6,
            int param_7)

{
  short *psVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint *local_1c;
  int local_18;
  byte *local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  local_8 = (int)param_2;
  param_1 = (int *)((int)(param_1 + 2) + param_1[2] + 4 + local_8 * 4);
  if (param_2 == 0) {
    return;
  }
LAB_0048ce0f:
  local_18 = param_4;
  local_1c = param_6;
  uVar11 = *param_6;
  sVar4 = 0x1f;
  uVar11 = (uVar11 & 0xff00 | uVar11 << 0x10) << 8 | (uVar11 >> 0x10 | uVar11 & 0xff0000) >> 8;
  iVar8 = param_4;
  puVar10 = param_6;
  do {
    param_1 = (int *)((int)param_1 + *param_1 + 4);
    switch((short)*param_1) {
    case 0:
      psVar1 = (short *)((int)param_1 + 2);
      iVar8 = iVar8 + *(short *)((int)param_1 + 2);
      param_1 = param_1 + 1;
      uVar2 = ((*psVar1 >> 2) - sVar4) + 0x1f;
      uVar3 = uVar2;
      if (0x1f < uVar2) {
        uVar3 = uVar2 & 0x1f;
        puVar10 = puVar10 + (uVar2 >> 5);
        uVar11 = *puVar10;
        uVar11 = (uVar11 & 0xff00 | uVar11 << 0x10) << 8 | (uVar11 >> 0x10 | uVar11 & 0xff0000) >> 8
        ;
        local_1c = puVar10;
      }
      sVar4 = 0x1f - uVar3;
      local_18 = iVar8;
      break;
    case 1:
      uVar6 = param_1[1];
      iVar5 = 0xf - param_5;
      if (*(ushort *)((int)param_1 + 2) >> 2 != 0) {
        pbVar7 = (byte *)(iVar8 + 2);
        local_10 = (int *)((ushort)((*(ushort *)((int)param_1 + 2) >> 2) - 1) + 1);
        do {
          param_2._0_1_ = (byte)sVar4;
          if ((uVar11 & 1 << ((byte)param_2 & 0x1f)) != 0) {
            uVar9 = param_5 & 0xffff;
            pbVar7[-2] = (byte)((pbVar7[-2] * uVar9 + ((uVar6 & 0xff) * iVar5 & 0xffff)) / 0xf);
            pbVar7[-1] = (byte)((pbVar7[-1] * uVar9 + ((uVar6 >> 8 & 0xff) * iVar5 & 0xffff)) / 0xf)
            ;
            *pbVar7 = (byte)((*pbVar7 * uVar9 + ((uVar6 >> 0x10 & 0xff) * iVar5 & 0xffff)) / 0xf);
          }
          if (sVar4 == 0) {
            uVar11 = puVar10[1];
            puVar10 = puVar10 + 1;
            sVar4 = 0x1f;
            uVar11 = (uVar11 & 0xff00 | uVar11 << 0x10) << 8 |
                     (uVar11 >> 0x10 | uVar11 & 0xff0000) >> 8;
          }
          else {
            sVar4 = sVar4 + -1;
          }
          pbVar7 = pbVar7 + 4;
          local_10 = (int *)((int)local_10 + -1);
          local_1c = puVar10;
        } while (local_10 != (int *)0x0);
      }
      iVar8 = local_18 + *(short *)((int)param_1 + 2);
      param_1 = param_1 + 2;
      local_18 = iVar8;
      break;
    case 2:
      if (*(ushort *)((int)param_1 + 2) >> 2 != 0) {
        pbVar7 = (byte *)(iVar8 + 2);
        local_14 = (byte *)((int)param_1 + 6);
        local_10 = (int *)((ushort)((*(ushort *)((int)param_1 + 2) >> 2) - 1) + 1);
        do {
          param_2._0_1_ = (byte)sVar4;
          if ((uVar11 & 1 << ((byte)param_2 & 0x1f)) != 0) {
            uVar6 = param_5 & 0xffff;
            uVar9 = 0xf - param_5 & 0xffff;
            pbVar7[-2] = (byte)((local_14[-2] * uVar9 + pbVar7[-2] * uVar6) / 0xf);
            pbVar7[-1] = (byte)((local_14[-1] * uVar9 + pbVar7[-1] * uVar6) / 0xf);
            *pbVar7 = (byte)((*local_14 * uVar9 + *pbVar7 * uVar6) / 0xf);
            puVar10 = local_1c;
          }
          if (sVar4 == 0) {
            uVar11 = puVar10[1];
            puVar10 = puVar10 + 1;
            sVar4 = 0x1f;
            uVar11 = (uVar11 & 0xff00 | uVar11 << 0x10) << 8 |
                     (uVar11 >> 0x10 | uVar11 & 0xff0000) >> 8;
            local_1c = puVar10;
          }
          else {
            sVar4 = sVar4 + -1;
          }
          pbVar7 = pbVar7 + 4;
          local_14 = local_14 + 4;
          local_10 = (int *)((int)local_10 + -1);
        } while (local_10 != (int *)0x0);
      }
      iVar8 = local_18 + *(short *)((int)param_1 + 2);
      param_1 = (int *)((int)param_1 + *(short *)((int)param_1 + 2) + 4);
      local_18 = iVar8;
      break;
    case 3:
      local_10 = param_1 + param_1[1] + 2;
      if (*(ushort *)((int)param_1 + 2) >> 2 != 0) {
        pbVar7 = (byte *)(iVar8 + 2);
        local_14 = (byte *)((int)param_1 + 10);
        local_c = (ushort)((*(ushort *)((int)param_1 + 2) >> 2) - 1) + 1;
        do {
          if ((*local_10 == 0) &&
             (param_2._0_1_ = (byte)sVar4, (uVar11 & 1 << ((byte)param_2 & 0x1f)) != 0)) {
            uVar6 = param_5 & 0xffff;
            uVar9 = 0xf - param_5 & 0xffff;
            pbVar7[-2] = (byte)((local_14[-2] * uVar9 + pbVar7[-2] * uVar6) / 0xf);
            pbVar7[-1] = (byte)((local_14[-1] * uVar9 + pbVar7[-1] * uVar6) / 0xf);
            *pbVar7 = (byte)((*pbVar7 * uVar6 + *local_14 * uVar9) / 0xf);
            puVar10 = local_1c;
          }
          if (sVar4 == 0) {
            uVar11 = puVar10[1];
            puVar10 = puVar10 + 1;
            sVar4 = 0x1f;
            uVar11 = (uVar11 & 0xff00 | uVar11 << 0x10) << 8 |
                     (uVar11 >> 0x10 | uVar11 & 0xff0000) >> 8;
            local_1c = puVar10;
          }
          else {
            sVar4 = sVar4 + -1;
          }
          local_14 = local_14 + 4;
          pbVar7 = pbVar7 + 4;
          local_10 = local_10 + 1;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
      iVar8 = local_18 + *(short *)((int)param_1 + 2);
      param_1 = (int *)((int)param_1 + *(short *)((int)param_1 + 2) * 2 + 8);
      local_18 = iVar8;
      break;
    case 4:
      goto switchD_0048ce63_caseD_4;
    }
  } while( true );
switchD_0048ce63_caseD_4:
  param_4 = param_4 + param_3;
  param_1 = (int *)((int)param_1 + 2);
  param_6 = (uint *)((int)param_6 + param_7);
  local_8 = local_8 + -1;
  if (local_8 == 0) {
    return;
  }
  goto LAB_0048ce0f;
}


