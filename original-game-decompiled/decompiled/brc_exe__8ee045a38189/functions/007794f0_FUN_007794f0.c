
/* ==== FUN_007794f0 @ 007794f0 ==== 
 * signature: undefined __thiscall FUN_007794f0(void * this, int param_1, int param_2)
 * body: 007794f0-00779ffe
 */

void __thiscall FUN_007794f0(void *this,int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  uint local_48;
  uint local_38;
  uint local_34;
  
  iVar2 = *(int *)((int)this + 0x10);
  uVar3 = *(uint *)((int)this + 0x14);
  uVar4 = *(undefined4 *)((int)this + 0x18);
  iVar5 = *(int *)((int)this + 0xc);
  lVar23 = __ftol();
  lVar24 = __ftol();
  uVar21 = (int)lVar24 - (int)lVar23;
  if (uVar21 == 0) {
    return;
  }
  local_38 = (uint)*(ushort *)((int)this + 0x1e);
  local_48 = (uint)*(ushort *)((int)this + 0x1c);
  puVar1 = (uint *)(*(int *)this + (int)lVar23 * 4);
  local_34 = (uint)*(ushort *)((int)this + 0x20);
  iVar18 = *(int *)(param_1 + 0x1c);
  iVar16 = *(int *)(param_1 + 0x18);
  iVar14 = *(int *)(param_1 + 0x20);
  iVar7 = ((*(int *)(param_2 + 0x18) - iVar16) / (int)uVar21) * 8;
  iVar8 = ((*(int *)(param_2 + 0x1c) - iVar18) / (int)uVar21) * 8;
  iVar9 = ((*(int *)(param_2 + 0x20) - iVar14) / (int)uVar21) * 8;
  bVar13 = (byte)uVar4;
  puVar17 = puVar1;
  iVar19 = iVar16 / (iVar14 >> 9) << 0x12;
  param_2 = iVar18 / (iVar14 >> 9) << 0x12;
  while( true ) {
    if (puVar17 == puVar1 + (uVar21 & 0xfffffff8)) break;
    iVar16 = iVar16 + iVar7;
    iVar18 = iVar18 + iVar8;
    iVar14 = iVar14 + iVar9;
    iVar10 = (iVar16 / (iVar14 >> 9)) * 0x40000;
    iVar11 = (iVar18 / (iVar14 >> 9)) * 0x40000;
    iVar15 = iVar11 - param_2 >> 3;
    iVar12 = iVar10 - iVar19 >> 3;
    uVar6 = *(uint *)((iVar19 >> 0x12 & iVar2 * 4 | (param_2 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                     iVar5);
    *puVar17 = (((int)((uVar6 >> 0x10) * local_48) >> 8 & 0xffffU) << 8 |
               (int)((uVar6 >> 8 & 0xff) * local_38) >> 8) << 8 |
               (int)((uVar6 & 0xff) * local_34) >> 8;
    uVar6 = *(uint *)((iVar19 + iVar12 >> 0x12 & iVar2 << 2 |
                      (param_2 + iVar15 >> 0x14 & uVar3) << (bVar13 & 0x1f)) + iVar5);
    iVar19 = iVar19 + iVar12 + iVar12;
    iVar22 = param_2 + iVar15 + iVar15;
    puVar17[1] = (((int)((uVar6 >> 0x10) * local_48) >> 8 & 0xffffU) << 8 |
                 (int)((uVar6 >> 8 & 0xff) * local_38) >> 8) << 8 |
                 (int)((uVar6 & 0xff) * local_34) >> 8;
    iVar20 = iVar19 + iVar12;
    uVar6 = *(uint *)((iVar19 >> 0x12 & iVar2 << 2 | (iVar22 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                     iVar5);
    iVar22 = iVar22 + iVar15;
    puVar17[2] = (((int)((uVar6 >> 0x10) * local_48) >> 8 & 0xffffU) << 8 |
                 (int)((uVar6 >> 8 & 0xff) * local_38) >> 8) << 8 |
                 (int)((uVar6 & 0xff) * local_34) >> 8;
    uVar6 = *(uint *)((iVar20 >> 0x12 & iVar2 << 2 | (iVar22 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                     iVar5);
    iVar20 = iVar20 + iVar12;
    iVar22 = iVar22 + iVar15;
    puVar17[3] = (((int)((uVar6 >> 0x10) * local_48) >> 8 & 0xffffU) << 8 |
                 (int)((uVar6 >> 8 & 0xff) * local_38) >> 8) << 8 |
                 (int)((uVar6 & 0xff) * local_34) >> 8;
    iVar19 = iVar20 + iVar12;
    uVar6 = *(uint *)((iVar20 >> 0x12 & iVar2 << 2 | (iVar22 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                     iVar5);
    iVar22 = iVar22 + iVar15;
    puVar17[4] = (((int)((uVar6 >> 0x10) * local_48) >> 8 & 0xffffU) << 8 |
                 (int)((uVar6 >> 8 & 0xff) * local_38) >> 8) << 8 |
                 (int)((uVar6 & 0xff) * local_34) >> 8;
    uVar6 = *(uint *)((iVar19 >> 0x12 & iVar2 << 2 | (iVar22 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                     iVar5);
    iVar19 = iVar19 + iVar12;
    iVar22 = iVar22 + iVar15;
    puVar17[5] = (((int)((uVar6 >> 0x10) * local_48) >> 8 & 0xffffU) << 8 |
                 (int)((uVar6 >> 8 & 0xff) * local_38) >> 8) << 8 |
                 (int)((uVar6 & 0xff) * local_34) >> 8;
    uVar6 = *(uint *)((iVar19 >> 0x12 & iVar2 << 2 | (iVar22 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                     iVar5);
    puVar17[6] = (((int)((uVar6 >> 0x10) * local_48) >> 8 & 0xffffU) << 8 |
                 (int)((uVar6 >> 8 & 0xff) * local_38) >> 8) << 8 |
                 (int)((uVar6 & 0xff) * local_34) >> 8;
    uVar6 = *(uint *)((iVar12 + iVar19 >> 0x12 & iVar2 * 4 |
                      (iVar15 + iVar22 >> 0x14 & uVar3) << (bVar13 & 0x1f)) + iVar5);
    puVar17[7] = (((int)((uVar6 >> 0x10) * local_48) >> 8 & 0xffffU) << 8 |
                 (int)((uVar6 >> 8 & 0xff) * local_38) >> 8) << 8 |
                 (int)((uVar6 & 0xff) * local_34) >> 8;
    puVar17 = puVar17 + 8;
    iVar19 = iVar10;
    param_2 = iVar11;
  }
  uVar21 = uVar21 & 7;
  if (uVar21 == 0) {
    return;
  }
  iVar14 = (int)(iVar14 + (iVar9 >> 3) * uVar21) >> 9;
  iVar16 = (((int)((iVar7 >> 3) * uVar21 + iVar16) / iVar14) * 0x40000 - iVar19) / (int)uVar21;
  iVar18 = (((int)((iVar8 >> 3) * uVar21 + iVar18) / iVar14) * 0x40000 - param_2) / (int)uVar21;
  switch(uVar21) {
  case 1:
    goto LAB_00779f6c;
  case 2:
    goto LAB_00779eba;
  case 3:
    goto LAB_00779e08;
  case 4:
    goto LAB_00779d56;
  case 5:
    goto LAB_00779ca4;
  case 6:
    break;
  case 7:
    uVar21 = *(uint *)((iVar19 >> 0x12 & iVar2 * 4 | (param_2 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                      iVar5);
    *puVar17 = (((int)((uVar21 >> 0x10) * local_48) >> 8 & 0xffffU) << 8 |
               (int)((uVar21 >> 8 & 0xff) * local_38) >> 8) << 8 |
               (int)((uVar21 & 0xff) * local_34) >> 8;
    iVar19 = iVar16 + iVar19;
    param_2 = iVar18 + param_2;
    puVar17 = puVar17 + 1;
    break;
  default:
    goto switchD_00779b38_default;
  }
  uVar21 = *(uint *)((iVar19 >> 0x12 & iVar2 * 4 | (param_2 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                    iVar5);
  *puVar17 = (((int)((uVar21 >> 0x10) * local_48) >> 8 & 0xffffU) << 8 |
             (int)((uVar21 >> 8 & 0xff) * local_38) >> 8) << 8 |
             (int)((uVar21 & 0xff) * local_34) >> 8;
  param_2 = param_2 + iVar18;
  iVar19 = iVar19 + iVar16;
  puVar17 = puVar17 + 1;
LAB_00779ca4:
  uVar21 = *(uint *)((iVar19 >> 0x12 & iVar2 * 4 | (param_2 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                    iVar5);
  *puVar17 = (((int)((uVar21 >> 0x10) * local_48) >> 8 & 0xffffU) << 8 |
             (int)((uVar21 >> 8 & 0xff) * local_38) >> 8) << 8 |
             (int)((uVar21 & 0xff) * local_34) >> 8;
  param_2 = param_2 + iVar18;
  iVar19 = iVar19 + iVar16;
  puVar17 = puVar17 + 1;
LAB_00779d56:
  uVar21 = *(uint *)((iVar19 >> 0x12 & iVar2 * 4 | (param_2 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                    iVar5);
  *puVar17 = (((int)((uVar21 >> 0x10) * local_48) >> 8 & 0xffffU) << 8 |
             (int)((uVar21 >> 8 & 0xff) * local_38) >> 8) << 8 |
             (int)((uVar21 & 0xff) * local_34) >> 8;
  param_2 = param_2 + iVar18;
  iVar19 = iVar19 + iVar16;
  puVar17 = puVar17 + 1;
LAB_00779e08:
  uVar21 = *(uint *)((iVar19 >> 0x12 & iVar2 * 4 | (param_2 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                    iVar5);
  *puVar17 = (((int)((uVar21 >> 0x10) * local_48) >> 8 & 0xffffU) << 8 |
             (int)((uVar21 >> 8 & 0xff) * local_38) >> 8) << 8 |
             (int)((uVar21 & 0xff) * local_34) >> 8;
  param_2 = param_2 + iVar18;
  iVar19 = iVar19 + iVar16;
  puVar17 = puVar17 + 1;
LAB_00779eba:
  uVar21 = *(uint *)((iVar19 >> 0x12 & iVar2 * 4 | (param_2 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                    iVar5);
  iVar19 = iVar19 + iVar16;
  *puVar17 = (((int)((uVar21 >> 0x10) * local_48) >> 8 & 0xffffU) << 8 |
             (int)((uVar21 >> 8 & 0xff) * local_38) >> 8) << 8 |
             (int)((uVar21 & 0xff) * local_34) >> 8;
  param_2 = param_2 + iVar18;
  puVar17 = puVar17 + 1;
LAB_00779f6c:
  uVar3 = *(uint *)((iVar19 >> 0x12 & iVar2 * 4 | (param_2 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                   iVar5);
  *puVar17 = (((int)((uVar3 >> 0x10) * local_48) >> 8 & 0xffffU) << 8 |
             (int)((uVar3 >> 8 & 0xff) * local_38) >> 8) << 8 |
             (int)((uVar3 & 0xff) * local_34) >> 8;
switchD_00779b38_default:
  return;
}


