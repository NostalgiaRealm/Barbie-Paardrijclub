
/* ==== FUN_00780440 @ 00780440 ==== 
 * signature: undefined __thiscall FUN_00780440(void * this, int param_1, int param_2)
 * body: 00780440-00781646
 */

void __thiscall FUN_00780440(void *this,int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  uint *puVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  longlong lVar25;
  longlong lVar26;
  uint local_5c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;
  
  iVar18 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)((int)this + 0x10);
  uVar3 = *(uint *)((int)this + 0x14);
  uVar4 = *(undefined4 *)((int)this + 0x18);
  lVar25 = __ftol();
  lVar26 = __ftol();
  uVar21 = (int)lVar26 - (int)lVar25;
  if (uVar21 == 0) {
    return;
  }
  local_40 = (uint)*(ushort *)((int)this + 0x20);
  local_5c = (uint)*(ushort *)((int)this + 0x1c);
  local_44 = (uint)*(ushort *)((int)this + 0x1e);
  local_38 = (uint)*(ushort *)((int)this + 0x26);
  local_30 = *(int *)(param_1 + 0x1c);
  local_3c = (uint)*(ushort *)((int)this + 0x22);
  local_48 = (uint)*(ushort *)((int)this + 0x24);
  local_2c = *(int *)(param_1 + 0x18);
  iVar12 = *(int *)(param_1 + 0x20);
  puVar20 = (uint *)(*(int *)this + (int)lVar25 * 4);
  local_34 = (uint)*(ushort *)((int)this + 0x28);
  iVar6 = ((*(int *)(param_2 + 0x18) - local_2c) / (int)uVar21) * 8;
  iVar7 = ((*(int *)(param_2 + 0x1c) - local_30) / (int)uVar21) * 8;
  iVar8 = ((*(int *)(param_2 + 0x20) - iVar12) / (int)uVar21) * 8;
  puVar1 = puVar20 + (uVar21 & 0xfffffff8);
  iVar23 = local_2c / (iVar12 >> 9) << 0x12;
  iVar16 = local_30 / (iVar12 >> 9) << 0x12;
  bVar11 = (byte)uVar4;
  if (puVar20 != puVar1) {
    iVar13 = local_48 * local_3c;
    iVar22 = 0x100 - local_3c;
    iVar14 = local_38 * local_3c;
    iVar15 = local_34 * local_3c;
    iVar17 = iVar16;
    puVar19 = puVar20;
    iVar24 = iVar23;
    do {
      local_2c = local_2c + iVar6;
      local_30 = local_30 + iVar7;
      iVar12 = iVar12 + iVar8;
      iVar23 = (local_2c / (iVar12 >> 9)) * 0x40000;
      iVar16 = (local_30 / (iVar12 >> 9)) * 0x40000;
      iVar9 = iVar23 - iVar24 >> 3;
      iVar10 = iVar16 - iVar17 >> 3;
      uVar5 = *(uint *)((iVar24 >> 0x12 & iVar2 * 4 | (iVar17 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                       iVar18);
      *puVar19 = (((int)(((int)((uVar5 >> 0x10) * local_5c) >> 8 & 0xffffU) * iVar22 + iVar13) >> 8
                  & 0xffffU) << 8 |
                 ((int)((uVar5 >> 8 & 0xff) * local_44) >> 8) * iVar22 + iVar14 >> 8 & 0xffffU) << 8
                 | ((int)((uVar5 & 0xff) * local_40) >> 8) * iVar22 + iVar15 >> 8 & 0xffffU;
      uVar5 = *(uint *)((iVar24 + iVar9 >> 0x12 & iVar2 * 4 |
                        (iVar17 + iVar10 >> 0x14 & uVar3) << (bVar11 & 0x1f)) + iVar18);
      iVar24 = iVar24 + iVar9 + iVar9;
      puVar19[1] = (((int)(((int)((uVar5 >> 0x10) * local_5c) >> 8 & 0xffffU) * iVar22 + iVar13) >>
                     8 & 0xffffU) << 8 |
                   ((int)((uVar5 >> 8 & 0xff) * local_44) >> 8) * iVar22 + iVar14 >> 8 & 0xffffU) <<
                   8 | ((int)((uVar5 & 0xff) * local_40) >> 8) * iVar22 + iVar15 >> 8 & 0xffffU;
      iVar17 = iVar17 + iVar10 + iVar10;
      uVar5 = *(uint *)((iVar24 >> 0x12 & iVar2 * 4 | (iVar17 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                       iVar18);
      iVar24 = iVar24 + iVar9;
      puVar19[2] = (((int)(((int)((uVar5 >> 0x10) * local_5c) >> 8 & 0xffffU) * iVar22 + iVar13) >>
                     8 & 0xffffU) << 8 |
                   ((int)((uVar5 >> 8 & 0xff) * local_44) >> 8) * iVar22 + iVar14 >> 8 & 0xffffU) <<
                   8 | ((int)((uVar5 & 0xff) * local_40) >> 8) * iVar22 + iVar15 >> 8 & 0xffffU;
      iVar17 = iVar17 + iVar10;
      uVar5 = *(uint *)((iVar24 >> 0x12 & iVar2 * 4 | (iVar17 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                       iVar18);
      iVar24 = iVar24 + iVar9;
      puVar19[3] = (((int)(((int)((uVar5 >> 0x10) * local_5c) >> 8 & 0xffffU) * iVar22 + iVar13) >>
                     8 & 0xffffU) << 8 |
                   ((int)((uVar5 >> 8 & 0xff) * local_44) >> 8) * iVar22 + iVar14 >> 8 & 0xffffU) <<
                   8 | ((int)((uVar5 & 0xff) * local_40) >> 8) * iVar22 + iVar15 >> 8 & 0xffffU;
      iVar17 = iVar17 + iVar10;
      uVar5 = *(uint *)((iVar24 >> 0x12 & iVar2 * 4 | (iVar17 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                       iVar18);
      iVar24 = iVar24 + iVar9;
      puVar19[4] = (((int)(((int)((uVar5 >> 0x10) * local_5c) >> 8 & 0xffffU) * iVar22 + iVar13) >>
                     8 & 0xffffU) << 8 |
                   ((int)((uVar5 >> 8 & 0xff) * local_44) >> 8) * iVar22 + iVar14 >> 8 & 0xffffU) <<
                   8 | ((int)((uVar5 & 0xff) * local_40) >> 8) * iVar22 + iVar15 >> 8 & 0xffffU;
      iVar17 = iVar17 + iVar10;
      uVar5 = *(uint *)((iVar24 >> 0x12 & iVar2 * 4 | (iVar17 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                       iVar18);
      iVar24 = iVar24 + iVar9;
      puVar19[5] = (((int)(((int)((uVar5 >> 0x10) * local_5c) >> 8 & 0xffffU) * iVar22 + iVar13) >>
                     8 & 0xffffU) << 8 |
                   ((int)((uVar5 >> 8 & 0xff) * local_44) >> 8) * iVar22 + iVar14 >> 8 & 0xffffU) <<
                   8 | ((int)((uVar5 & 0xff) * local_40) >> 8) * iVar22 + iVar15 >> 8 & 0xffffU;
      iVar17 = iVar17 + iVar10;
      uVar5 = *(uint *)((iVar24 >> 0x12 & iVar2 * 4 | (iVar17 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                       iVar18);
      puVar20 = puVar19 + 8;
      puVar19[6] = (((int)(((int)((uVar5 >> 0x10) * local_5c) >> 8 & 0xffffU) * iVar22 + iVar13) >>
                     8 & 0xffffU) << 8 |
                   ((int)((uVar5 >> 8 & 0xff) * local_44) >> 8) * iVar22 + iVar14 >> 8 & 0xffffU) <<
                   8 | ((int)((uVar5 & 0xff) * local_40) >> 8) * iVar22 + iVar15 >> 8 & 0xffffU;
      uVar5 = *(uint *)((iVar9 + iVar24 >> 0x12 & iVar2 * 4 |
                        (iVar10 + iVar17 >> 0x14 & uVar3) << (bVar11 & 0x1f)) + iVar18);
      puVar19[7] = (((int)(((int)((uVar5 >> 0x10) * local_5c) >> 8 & 0xffffU) * iVar22 + iVar13) >>
                     8 & 0xffffU) << 8 |
                   ((int)((uVar5 >> 8 & 0xff) * local_44) >> 8) * iVar22 + iVar14 >> 8 & 0xffffU) <<
                   8 | ((int)((uVar5 & 0xff) * local_40) >> 8) * iVar22 + iVar15 >> 8 & 0xffffU;
      iVar17 = iVar16;
      puVar19 = puVar20;
      iVar24 = iVar23;
    } while (puVar20 != puVar1);
  }
  uVar21 = uVar21 & 7;
  if (uVar21 == 0) {
    return;
  }
  iVar8 = (int)(iVar12 + (iVar8 >> 3) * uVar21) >> 9;
  iVar12 = (((int)((iVar6 >> 3) * uVar21 + local_2c) / iVar8) * 0x40000 - iVar23) / (int)uVar21;
  iVar6 = (((int)((iVar7 >> 3) * uVar21 + local_30) / iVar8) * 0x40000 - iVar16) / (int)uVar21;
  switch(uVar21) {
  case 1:
    goto LAB_00781552;
  case 2:
    goto LAB_007813fe;
  case 3:
    goto LAB_007812b2;
  case 4:
    goto LAB_00781166;
  case 5:
    goto LAB_0078101a;
  case 6:
    break;
  case 7:
    uVar21 = *(uint *)((iVar23 >> 0x12 & iVar2 * 4 | (iVar16 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                      iVar18);
    iVar7 = 0x100 - local_3c;
    *puVar20 = (((int)((uint)(ushort)((short)((uVar21 >> 0x10) * local_5c >> 8) * (short)iVar7) +
                      local_48 * local_3c) >> 8 & 0xffffU) << 8 |
               (int)(((int)((uVar21 >> 8 & 0xff) * local_44) >> 8) * iVar7 + local_38 * local_3c) >>
               8 & 0xffffU) << 8 |
               (int)(((int)((uVar21 & 0xff) * local_40) >> 8) * iVar7 + local_34 * local_3c) >> 8 &
               0xffffU;
    iVar23 = iVar23 + iVar12;
    iVar16 = iVar16 + iVar6;
    puVar20 = puVar20 + 1;
    break;
  default:
    goto switchD_00780d6c_default;
  }
  uVar21 = *(uint *)((iVar23 >> 0x12 & iVar2 << 2 | (iVar16 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                    iVar18);
  iVar7 = 0x100 - local_3c;
  iVar23 = iVar23 + iVar12;
  *puVar20 = (((int)(((int)((uVar21 >> 0x10) * local_5c) >> 8 & 0xffffU) * iVar7 +
                    local_48 * local_3c) >> 8 & 0xffffU) << 8 |
             (int)(((int)((uVar21 >> 8 & 0xff) * local_44) >> 8) * iVar7 + local_38 * local_3c) >> 8
             & 0xffffU) << 8 |
             (int)(((int)((uVar21 & 0xff) * local_40) >> 8) * iVar7 + local_34 * local_3c) >> 8 &
             0xffffU;
  iVar16 = iVar16 + iVar6;
  puVar20 = puVar20 + 1;
LAB_0078101a:
  uVar21 = *(uint *)((iVar23 >> 0x12 & iVar2 << 2 | (iVar16 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                    iVar18);
  iVar7 = 0x100 - local_3c;
  iVar23 = iVar23 + iVar12;
  *puVar20 = (((int)(((int)((uVar21 >> 0x10) * local_5c) >> 8 & 0xffffU) * iVar7 +
                    local_48 * local_3c) >> 8 & 0xffffU) << 8 |
             (int)(((int)((uVar21 >> 8 & 0xff) * local_44) >> 8) * iVar7 + local_38 * local_3c) >> 8
             & 0xffffU) << 8 |
             (int)(((int)((uVar21 & 0xff) * local_40) >> 8) * iVar7 + local_34 * local_3c) >> 8 &
             0xffffU;
  iVar16 = iVar16 + iVar6;
  puVar20 = puVar20 + 1;
LAB_00781166:
  uVar21 = *(uint *)((iVar23 >> 0x12 & iVar2 << 2 | (iVar16 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                    iVar18);
  iVar7 = 0x100 - local_3c;
  iVar23 = iVar23 + iVar12;
  *puVar20 = (((int)(((int)((uVar21 >> 0x10) * local_5c) >> 8 & 0xffffU) * iVar7 +
                    local_48 * local_3c) >> 8 & 0xffffU) << 8 |
             (int)(((int)((uVar21 >> 8 & 0xff) * local_44) >> 8) * iVar7 + local_38 * local_3c) >> 8
             & 0xffffU) << 8 |
             (int)(((int)((uVar21 & 0xff) * local_40) >> 8) * iVar7 + local_34 * local_3c) >> 8 &
             0xffffU;
  iVar16 = iVar16 + iVar6;
  puVar20 = puVar20 + 1;
LAB_007812b2:
  uVar21 = *(uint *)((iVar23 >> 0x12 & iVar2 << 2 | (iVar16 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                    iVar18);
  iVar7 = 0x100 - local_3c;
  iVar23 = iVar23 + iVar12;
  *puVar20 = (((int)(((int)((uVar21 >> 0x10) * local_5c) >> 8 & 0xffffU) * iVar7 +
                    local_48 * local_3c) >> 8 & 0xffffU) << 8 |
             (int)(((int)((uVar21 >> 8 & 0xff) * local_44) >> 8) * iVar7 + local_38 * local_3c) >> 8
             & 0xffffU) << 8 |
             (int)(((int)((uVar21 & 0xff) * local_40) >> 8) * iVar7 + local_34 * local_3c) >> 8 &
             0xffffU;
  iVar16 = iVar16 + iVar6;
  puVar20 = puVar20 + 1;
LAB_007813fe:
  uVar21 = *(uint *)((iVar23 >> 0x12 & iVar2 << 2 | (iVar16 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                    iVar18);
  iVar7 = 0x100 - local_3c;
  iVar23 = iVar23 + iVar12;
  *puVar20 = (((int)(((int)((uVar21 >> 0x10) * local_5c) >> 8 & 0xffffU) * iVar7 +
                    local_48 * local_3c) >> 8 & 0xffffU) << 8 |
             (int)(((int)((uVar21 >> 8 & 0xff) * local_44) >> 8) * iVar7 + local_38 * local_3c) >> 8
             & 0xffffU) << 8 |
             (int)(((int)((uVar21 & 0xff) * local_40) >> 8) * iVar7 + local_34 * local_3c) >> 8 &
             0xffffU;
  iVar16 = iVar16 + iVar6;
  puVar20 = puVar20 + 1;
LAB_00781552:
  uVar3 = *(uint *)((iVar23 >> 0x12 & iVar2 * 4 | (iVar16 >> 0x14 & uVar3) << (bVar11 & 0x1f)) +
                   iVar18);
  iVar18 = 0x100 - local_3c;
  *puVar20 = (((int)(((int)((uVar3 >> 0x10) * local_5c) >> 8 & 0xffffU) * iVar18 +
                    local_48 * local_3c) >> 8 & 0xffffU) << 8 |
             (int)(((int)((uVar3 >> 8 & 0xff) * local_44) >> 8) * iVar18 + local_38 * local_3c) >> 8
             & 0xffffU) << 8 |
             (int)(((int)((uVar3 & 0xff) * local_40) >> 8) * iVar18 + local_34 * local_3c) >> 8 &
             0xffffU;
switchD_00780d6c_default:
  return;
}


