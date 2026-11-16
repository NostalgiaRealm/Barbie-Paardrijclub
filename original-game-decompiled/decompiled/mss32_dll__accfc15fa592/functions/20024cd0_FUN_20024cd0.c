
/* ==== FUN_20024cd0 @ 20024cd0 ==== 
 * signature: int __fastcall FUN_20024cd0(uint * param_1, ushort * param_2, int param_3, int param_4, int * param_5, int * param_6)
 * body: 20024cd0-20024f80
 */

int __fastcall
FUN_20024cd0(uint *param_1,ushort *param_2,int param_3,int param_4,int *param_5,int *param_6)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  uint uVar10;
  uint *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_4;
  
  local_14 = *param_5;
  local_1c = (int)(short)*param_2;
  *param_1 = (uint)*param_2 | local_14 << 0x10;
  if (1 < param_4) {
    local_18 = (int)(short)param_2[1];
    local_10 = *param_6;
    param_1[1] = (uint)param_2[1] | local_10 << 0x10;
  }
  puVar9 = param_2 + param_4;
  uVar2 = param_3 / (param_4 * 2) + 6;
  uVar3 = uVar2 & 0xfffffff8;
  local_20 = param_1 + param_4;
  if (0 < (int)uVar3) {
    local_4 = uVar3 + 7 >> 3;
    do {
      iVar5 = 0;
      local_c = 0;
      do {
        iVar7 = (int)(short)*puVar9;
        puVar9 = puVar9 + param_4;
        iVar6 = (int)*(short *)(&DAT_20030ef0 + local_14 * 2);
        local_1c = iVar7 - local_1c;
        uVar10 = 0;
        if (local_1c < 0) {
          local_1c = -local_1c;
          uVar10 = 8;
        }
        if (iVar6 <= local_1c) {
          uVar10 = uVar10 | 4;
          local_1c = local_1c - iVar6;
        }
        if (iVar6 >> 1 <= local_1c) {
          uVar10 = uVar10 | 2;
          local_1c = local_1c - (iVar6 >> 1);
        }
        if (iVar6 >> 2 <= local_1c) {
          uVar10 = uVar10 | 1;
          local_1c = local_1c - (iVar6 >> 2);
        }
        if ((uVar10 & 8) == 0) {
          local_1c = ((iVar6 >> 3) - local_1c) + iVar7;
        }
        else {
          local_1c = (iVar7 - (iVar6 >> 3)) + local_1c;
        }
        iVar6 = 0x7fff;
        if ((0x7fff < local_1c) || (iVar6 = -0x8000, local_1c < -0x8000)) {
          local_1c = iVar6;
        }
        local_14 = local_14 + *(short *)(&UNK_20030ed0 + uVar10 * 2);
        if (local_14 < 0) {
          local_14 = 0;
        }
        else if (0x58 < local_14) {
          local_14 = 0x58;
        }
        bVar4 = (byte)iVar5;
        iVar5 = iVar5 + 4;
        local_c = local_c | uVar10 << (bVar4 & 0x1f);
      } while (iVar5 < 0x20);
      *local_20 = local_c;
      puVar1 = local_20 + 1;
      if (1 < param_4) {
        puVar9 = puVar9 + -0xf;
        iVar5 = 0;
        local_c = 0;
        do {
          iVar7 = (int)(short)*puVar9;
          puVar9 = puVar9 + param_4;
          iVar6 = (int)*(short *)(&DAT_20030ef0 + local_10 * 2);
          iVar8 = iVar7 - local_18;
          uVar10 = 0;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
            uVar10 = 8;
          }
          if (iVar6 <= iVar8) {
            uVar10 = uVar10 | 4;
            iVar8 = iVar8 - iVar6;
          }
          if (iVar6 >> 1 <= iVar8) {
            uVar10 = uVar10 | 2;
            iVar8 = iVar8 - (iVar6 >> 1);
          }
          if (iVar6 >> 2 <= iVar8) {
            uVar10 = uVar10 | 1;
            iVar8 = iVar8 - (iVar6 >> 2);
          }
          if ((uVar10 & 8) == 0) {
            local_18 = ((iVar6 >> 3) - iVar8) + iVar7;
          }
          else {
            local_18 = (iVar7 - (iVar6 >> 3)) + iVar8;
          }
          iVar6 = 0x7fff;
          if ((0x7fff < local_18) || (iVar6 = -0x8000, local_18 < -0x8000)) {
            local_18 = iVar6;
          }
          local_10 = local_10 + *(short *)(&UNK_20030ed0 + uVar10 * 2);
          if (local_10 < 0) {
            local_10 = 0;
          }
          else if (0x58 < local_10) {
            local_10 = 0x58;
          }
          bVar4 = (byte)iVar5;
          iVar5 = iVar5 + 4;
          local_c = local_c | uVar10 << (bVar4 & 0x1f);
        } while (iVar5 < 0x20);
        puVar9 = puVar9 + -1;
        local_20[1] = local_c;
        puVar1 = local_20 + 2;
      }
      local_20 = puVar1;
      local_4 = local_4 - 1;
    } while (local_4 != 0);
  }
  *param_5 = local_14;
  if (1 < param_4) {
    *param_6 = local_10;
  }
  return (((int)(uVar3 - ((int)uVar2 >> 0x1f)) >> 1) + 4) * param_4;
}


