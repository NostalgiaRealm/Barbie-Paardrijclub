
/* ==== FUN_0077d970 @ 0077d970 ==== 
 * signature: undefined __thiscall FUN_0077d970(void * this, int param_1, int param_2)
 * body: 0077d970-0077e68a
 */

void __thiscall FUN_0077d970(void *this,int param_1,int param_2)

{
  uint *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint *puVar21;
  uint *puVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  longlong lVar27;
  longlong lVar28;
  uint local_3c;
  uint local_38;
  int local_2c;
  int local_28;
  
  iVar20 = *(int *)((int)this + 0xc);
  iVar4 = *(int *)((int)this + 0x10);
  uVar5 = *(uint *)((int)this + 0x14);
  uVar6 = *(undefined4 *)((int)this + 0x18);
  lVar27 = __ftol();
  lVar28 = __ftol();
  uVar17 = (int)lVar28 - (int)lVar27;
  if (uVar17 == 0) {
    return;
  }
  uVar2 = *(ushort *)((int)this + 0x1c);
  local_38 = (uint)*(ushort *)((int)this + 0x20);
  local_2c = *(int *)(param_1 + 0x1c);
  uVar3 = *(ushort *)((int)this + 0x22);
  local_3c = (uint)*(ushort *)((int)this + 0x1e);
  local_28 = *(int *)(param_1 + 0x18);
  iVar13 = *(int *)(param_1 + 0x20);
  puVar22 = (uint *)(*(int *)this + (int)lVar27 * 4);
  iVar7 = ((*(int *)(param_2 + 0x18) - local_28) / (int)uVar17) * 8;
  iVar8 = ((*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar17) * 8;
  puVar1 = puVar22 + (uVar17 & 0xfffffff8);
  iVar23 = ((*(int *)(param_2 + 0x20) - iVar13) / (int)uVar17) * 8;
  iVar25 = local_28 / (iVar13 >> 9) << 0x12;
  iVar18 = local_2c / (iVar13 >> 9) << 0x12;
  bVar12 = (byte)uVar6;
  if (puVar22 != puVar1) {
    uVar9 = (uint)uVar2;
    iVar14 = local_3c * uVar9;
    iVar15 = local_38 * uVar9;
    iVar24 = 0x100 - uVar9;
    iVar16 = uVar3 * uVar9;
    iVar19 = iVar18;
    puVar21 = puVar22;
    iVar26 = iVar25;
    do {
      local_28 = local_28 + iVar7;
      local_2c = local_2c + iVar8;
      iVar13 = iVar13 + iVar23;
      iVar25 = (local_28 / (iVar13 >> 9)) * 0x40000;
      iVar18 = (local_2c / (iVar13 >> 9)) * 0x40000;
      iVar10 = iVar25 - iVar26 >> 3;
      iVar11 = iVar18 - iVar19 >> 3;
      uVar9 = *(uint *)((iVar4 * 4 & iVar26 >> 0x12 | (iVar19 >> 0x14 & uVar5) << (bVar12 & 0x1f)) +
                       iVar20);
      *puVar21 = (((int)((uVar9 >> 0x10) * iVar24 + iVar14) >> 8 & 0xffffU) << 8 |
                 (int)((uVar9 >> 8 & 0xff) * iVar24 + iVar15) >> 8 & 0xffffU) << 8 |
                 (int)((uVar9 & 0xff) * iVar24 + iVar16) >> 8 & 0xffffU;
      uVar9 = *(uint *)((iVar4 * 4 & iVar26 + iVar10 >> 0x12 |
                        (iVar19 + iVar11 >> 0x14 & uVar5) << (bVar12 & 0x1f)) + iVar20);
      iVar19 = iVar19 + iVar11 + iVar11;
      puVar21[1] = (((int)((uVar9 >> 0x10) * iVar24 + iVar14) >> 8 & 0xffffU) << 8 |
                   (int)((uVar9 >> 8 & 0xff) * iVar24 + iVar15) >> 8 & 0xffffU) << 8 |
                   (int)((uVar9 & 0xff) * iVar24 + iVar16) >> 8 & 0xffffU;
      iVar26 = iVar26 + iVar10 + iVar10;
      uVar9 = *(uint *)((iVar4 * 4 & iVar26 >> 0x12 | (iVar19 >> 0x14 & uVar5) << (bVar12 & 0x1f)) +
                       iVar20);
      puVar21[2] = (((int)((uVar9 >> 0x10) * iVar24 + iVar14) >> 8 & 0xffffU) << 8 |
                   (int)((uVar9 >> 8 & 0xff) * iVar24 + iVar15) >> 8 & 0xffffU) << 8 |
                   (int)((uVar9 & 0xff) * iVar24 + iVar16) >> 8 & 0xffffU;
      iVar26 = iVar26 + iVar10;
      iVar19 = iVar19 + iVar11;
      uVar9 = *(uint *)((iVar4 * 4 & iVar26 >> 0x12 | (iVar19 >> 0x14 & uVar5) << (bVar12 & 0x1f)) +
                       iVar20);
      iVar19 = iVar19 + iVar11;
      puVar21[3] = (((int)((uVar9 >> 0x10) * iVar24 + iVar14) >> 8 & 0xffffU) << 8 |
                   (int)((uVar9 >> 8 & 0xff) * iVar24 + iVar15) >> 8 & 0xffffU) << 8 |
                   (int)((uVar9 & 0xff) * iVar24 + iVar16) >> 8 & 0xffffU;
      iVar26 = iVar26 + iVar10;
      uVar9 = *(uint *)((iVar4 * 4 & iVar26 >> 0x12 | (iVar19 >> 0x14 & uVar5) << (bVar12 & 0x1f)) +
                       iVar20);
      puVar21[4] = (((int)((uVar9 >> 0x10) * iVar24 + iVar14) >> 8 & 0xffffU) << 8 |
                   (int)((uVar9 >> 8 & 0xff) * iVar24 + iVar15) >> 8 & 0xffffU) << 8 |
                   (int)((uVar9 & 0xff) * iVar24 + iVar16) >> 8 & 0xffffU;
      iVar26 = iVar26 + iVar10;
      iVar19 = iVar19 + iVar11;
      uVar9 = *(uint *)((iVar4 * 4 & iVar26 >> 0x12 | (iVar19 >> 0x14 & uVar5) << (bVar12 & 0x1f)) +
                       iVar20);
      iVar19 = iVar19 + iVar11;
      puVar21[5] = (((int)((uVar9 >> 0x10) * iVar24 + iVar14) >> 8 & 0xffffU) << 8 |
                   (int)((uVar9 >> 8 & 0xff) * iVar24 + iVar15) >> 8 & 0xffffU) << 8 |
                   (int)((uVar9 & 0xff) * iVar24 + iVar16) >> 8 & 0xffffU;
      iVar26 = iVar26 + iVar10;
      uVar9 = *(uint *)((iVar4 * 4 & iVar26 >> 0x12 | (iVar19 >> 0x14 & uVar5) << (bVar12 & 0x1f)) +
                       iVar20);
      puVar21[6] = (((int)((uVar9 >> 0x10) * iVar24 + iVar14) >> 8 & 0xffffU) << 8 |
                   (int)((uVar9 >> 8 & 0xff) * iVar24 + iVar15) >> 8 & 0xffffU) << 8 |
                   (int)((uVar9 & 0xff) * iVar24 + iVar16) >> 8 & 0xffffU;
      puVar22 = puVar21 + 8;
      uVar9 = *(uint *)((iVar10 + iVar26 >> 0x12 & iVar4 * 4 |
                        (iVar11 + iVar19 >> 0x14 & uVar5) << (bVar12 & 0x1f)) + iVar20);
      puVar21[7] = (((int)((uVar9 >> 0x10) * iVar24 + iVar14) >> 8 & 0xffffU) << 8 |
                   (int)((uVar9 >> 8 & 0xff) * iVar24 + iVar15) >> 8 & 0xffffU) << 8 |
                   (int)((uVar9 & 0xff) * iVar24 + iVar16) >> 8 & 0xffffU;
      iVar19 = iVar18;
      puVar21 = puVar22;
      iVar26 = iVar25;
    } while (puVar22 != puVar1);
  }
  uVar17 = uVar17 & 7;
  if (uVar17 == 0) {
    return;
  }
  iVar23 = (int)(iVar13 + (iVar23 >> 3) * uVar17) >> 9;
  iVar13 = (((int)((iVar7 >> 3) * uVar17 + local_28) / iVar23) * 0x40000 - iVar25) / (int)uVar17;
  iVar7 = (((int)((iVar8 >> 3) * uVar17 + local_2c) / iVar23) * 0x40000 - iVar18) / (int)uVar17;
  switch(uVar17) {
  case 1:
    goto LAB_0077e5d8;
  case 2:
    goto LAB_0077e4e1;
  case 3:
    goto LAB_0077e3f2;
  case 4:
    goto LAB_0077e303;
  case 5:
    goto LAB_0077e214;
  case 6:
    break;
  case 7:
    uVar17 = *(uint *)((iVar4 * 4 & iVar25 >> 0x12 | (iVar18 >> 0x14 & uVar5) << (bVar12 & 0x1f)) +
                      iVar20);
    uVar9 = (uint)uVar2;
    iVar23 = 0x100 - uVar9;
    iVar8 = (uVar17 >> 0x10) * iVar23 + local_3c * uVar9;
    *puVar22 = ((iVar8 >> 8 & 0xffffU) << 8 |
               (int)(local_38 * uVar9 + (uVar17 >> 8 & 0xff) * iVar23) >> 8 & 0xffffU) << 8 |
               (int)(CONCAT22((short)(char)((uint)iVar8 >> 0x18),uVar3 * uVar2) +
                    (uVar17 & 0xff) * iVar23) >> 8 & 0xffffU;
    iVar25 = iVar25 + iVar13;
    iVar18 = iVar18 + iVar7;
    puVar22 = puVar22 + 1;
    break;
  default:
    goto switchD_0077e029_default;
  }
  uVar9 = (uint)uVar2;
  uVar17 = *(uint *)((iVar4 * 4 & iVar25 >> 0x12 | (iVar18 >> 0x14 & uVar5) << (bVar12 & 0x1f)) +
                    iVar20);
  iVar8 = 0x100 - uVar9;
  iVar18 = iVar18 + iVar7;
  *puVar22 = (((int)((uVar17 >> 0x10) * iVar8 + local_3c * uVar9) >> 8 & 0xffffU) << 8 |
             (int)(local_38 * uVar9 + (uVar17 >> 8 & 0xff) * iVar8) >> 8 & 0xffffU) << 8 |
             (int)((uint)(ushort)(uVar3 * uVar2) + (uVar17 & 0xff) * iVar8) >> 8 & 0xffffU;
  iVar25 = iVar25 + iVar13;
  puVar22 = puVar22 + 1;
LAB_0077e214:
  uVar9 = (uint)uVar2;
  uVar17 = *(uint *)((iVar4 * 4 & iVar25 >> 0x12 | (iVar18 >> 0x14 & uVar5) << (bVar12 & 0x1f)) +
                    iVar20);
  iVar8 = 0x100 - uVar9;
  iVar18 = iVar18 + iVar7;
  *puVar22 = (((int)((uVar17 >> 0x10) * iVar8 + local_3c * uVar9) >> 8 & 0xffffU) << 8 |
             (int)(local_38 * uVar9 + (uVar17 >> 8 & 0xff) * iVar8) >> 8 & 0xffffU) << 8 |
             (int)((uint)(ushort)(uVar3 * uVar2) + (uVar17 & 0xff) * iVar8) >> 8 & 0xffffU;
  iVar25 = iVar25 + iVar13;
  puVar22 = puVar22 + 1;
LAB_0077e303:
  uVar9 = (uint)uVar2;
  uVar17 = *(uint *)((iVar4 * 4 & iVar25 >> 0x12 | (iVar18 >> 0x14 & uVar5) << (bVar12 & 0x1f)) +
                    iVar20);
  iVar8 = 0x100 - uVar9;
  iVar18 = iVar18 + iVar7;
  *puVar22 = (((int)((uVar17 >> 0x10) * iVar8 + local_3c * uVar9) >> 8 & 0xffffU) << 8 |
             (int)(local_38 * uVar9 + (uVar17 >> 8 & 0xff) * iVar8) >> 8 & 0xffffU) << 8 |
             (int)((uint)(ushort)(uVar3 * uVar2) + (uVar17 & 0xff) * iVar8) >> 8 & 0xffffU;
  iVar25 = iVar25 + iVar13;
  puVar22 = puVar22 + 1;
LAB_0077e3f2:
  uVar9 = (uint)uVar2;
  uVar17 = *(uint *)((iVar4 * 4 & iVar25 >> 0x12 | (iVar18 >> 0x14 & uVar5) << (bVar12 & 0x1f)) +
                    iVar20);
  iVar8 = 0x100 - uVar9;
  iVar18 = iVar18 + iVar7;
  *puVar22 = (((int)((uVar17 >> 0x10) * iVar8 + local_3c * uVar9) >> 8 & 0xffffU) << 8 |
             (int)(local_38 * uVar9 + (uVar17 >> 8 & 0xff) * iVar8) >> 8 & 0xffffU) << 8 |
             (int)((uint)(ushort)(uVar3 * uVar2) + (uVar17 & 0xff) * iVar8) >> 8 & 0xffffU;
  iVar25 = iVar25 + iVar13;
  puVar22 = puVar22 + 1;
LAB_0077e4e1:
  uVar9 = (uint)uVar2;
  uVar17 = *(uint *)((iVar4 * 4 & iVar25 >> 0x12 | (iVar18 >> 0x14 & uVar5) << (bVar12 & 0x1f)) +
                    iVar20);
  iVar8 = 0x100 - uVar9;
  iVar18 = iVar18 + iVar7;
  *puVar22 = (((int)((uVar17 >> 0x10) * iVar8 + local_3c * uVar9) >> 8 & 0xffffU) << 8 |
             (int)(local_38 * uVar9 + (uVar17 >> 8 & 0xff) * iVar8) >> 8 & 0xffffU) << 8 |
             (int)((uint)(ushort)(uVar3 * uVar2) + (uVar17 & 0xff) * iVar8) >> 8 & 0xffffU;
  iVar25 = iVar25 + iVar13;
  puVar22 = puVar22 + 1;
LAB_0077e5d8:
  uVar17 = (uint)uVar2;
  uVar5 = *(uint *)((iVar4 * 4 & iVar25 >> 0x12 | (iVar18 >> 0x14 & uVar5) << (bVar12 & 0x1f)) +
                   iVar20);
  iVar20 = 0x100 - uVar17;
  *puVar22 = (((int)((uVar5 >> 0x10) * iVar20 + local_3c * uVar17) >> 8 & 0xffffU) << 8 |
             (int)(local_38 * uVar17 + (uVar5 >> 8 & 0xff) * iVar20) >> 8 & 0xffffU) << 8 |
             (int)(uVar3 * uVar17 + (uVar5 & 0xff) * iVar20) >> 8 & 0xffffU;
switchD_0077e029_default:
  return;
}


