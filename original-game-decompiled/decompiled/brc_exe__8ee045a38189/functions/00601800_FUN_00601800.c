
/* ==== FUN_00601800 @ 00601800 ==== 
 * signature: undefined __thiscall FUN_00601800(void * this, int param_1, int param_2)
 * body: 00601800-0060231c
 */

void __thiscall FUN_00601800(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  ushort *puVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  uint local_4;
  
  iVar3 = *(int *)((int)this + 0xc);
  iVar4 = *(int *)((int)this + 0x10);
  uVar5 = *(uint *)((int)this + 0x14);
  uVar6 = *(undefined4 *)((int)this + 0x18);
  lVar26 = __ftol();
  lVar27 = __ftol();
  uVar21 = (int)lVar27 - (int)lVar26;
  if (uVar21 != 0) {
    iVar7 = *(int *)((int)this + 0x20);
    iVar8 = *(int *)((int)this + 0x1c);
    iVar9 = *(int *)((int)this + 0x24);
    iVar16 = *(int *)(param_1 + 0x20);
    puVar1 = (ushort *)(*(int *)this + (int)lVar26 * 2);
    iVar22 = *(int *)(param_1 + 0x18);
    iVar23 = *(int *)(param_1 + 0x1c);
    iVar10 = ((*(int *)(param_2 + 0x18) - iVar22) / (int)uVar21) * 8;
    iVar11 = ((*(int *)(param_2 + 0x1c) - iVar23) / (int)uVar21) * 8;
    iVar18 = ((*(int *)(param_2 + 0x20) - iVar16) / (int)uVar21) * 8;
    bVar15 = (byte)uVar6;
    puVar20 = puVar1;
    param_2 = iVar22 / (iVar16 >> 9) << 0x12;
    iVar19 = iVar23 / (iVar16 >> 9) << 0x12;
    while( true ) {
      if (puVar20 == puVar1 + (uVar21 & 0xfffffff8)) break;
      iVar22 = iVar22 + iVar10;
      iVar16 = iVar16 + iVar18;
      iVar23 = iVar23 + iVar11;
      iVar12 = (iVar22 / (iVar16 >> 9)) * 0x40000;
      iVar13 = (iVar23 / (iVar16 >> 9)) * 0x40000;
      iVar17 = iVar13 - iVar19 >> 3;
      iVar14 = iVar12 - param_2 >> 3;
      uVar2 = *(ushort *)
               ((iVar4 * 2 & param_2 >> 0x13 | (iVar19 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3)
      ;
      *puVar20 = (ushort)((int)((((uint)(ushort)(((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7)
                                                 | (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f)
                                                   << 5) << 6) |
                                 (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                               (*puVar20 & 0xfffff7de)) >> 1);
      iVar24 = param_2 + iVar14 + iVar14;
      uVar2 = *(ushort *)
               ((iVar4 * 2 & param_2 + iVar14 >> 0x13 |
                (iVar19 + iVar17 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
      puVar20[1] = (ushort)((int)((((uint)(ushort)(((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7
                                                                     ) |
                                                   (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f)
                                                   << 5) << 6) |
                                   (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                                 (puVar20[1] & 0xfffff7de)) >> 1);
      iVar19 = iVar19 + iVar17 + iVar17;
      uVar2 = *(ushort *)
               ((iVar4 * 2 & iVar24 >> 0x13 | (iVar19 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
      iVar24 = iVar24 + iVar14;
      puVar20[2] = (ushort)((int)((((uint)(ushort)(((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7
                                                                     ) |
                                                   (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f)
                                                   << 5) << 6) |
                                   (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                                 (puVar20[2] & 0xfffff7de)) >> 1);
      iVar19 = iVar19 + iVar17;
      iVar25 = iVar24 + iVar14;
      uVar2 = *(ushort *)
               ((iVar4 * 2 & iVar24 >> 0x13 | (iVar19 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
      puVar20[3] = (ushort)((int)((((uint)(ushort)(((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7
                                                                     ) |
                                                   (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f)
                                                   << 5) << 6) |
                                   (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                                 (puVar20[3] & 0xfffff7de)) >> 1);
      iVar19 = iVar19 + iVar17;
      uVar2 = *(ushort *)
               ((iVar4 * 2 & iVar25 >> 0x13 | (iVar19 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
      iVar25 = iVar25 + iVar14;
      puVar20[4] = (ushort)((int)((((uint)(ushort)(((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7
                                                                     ) |
                                                   (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f)
                                                   << 5) << 6) |
                                   (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                                 (puVar20[4] & 0xfffff7de)) >> 1);
      iVar19 = iVar19 + iVar17;
      iVar24 = iVar25 + iVar14;
      uVar2 = *(ushort *)
               ((iVar4 * 2 & iVar25 >> 0x13 | (iVar19 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
      puVar20[5] = (ushort)((int)((((uint)(ushort)(((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7
                                                                     ) |
                                                   (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f)
                                                   << 5) << 6) |
                                   (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                                 (puVar20[5] & 0xfffff7de)) >> 1);
      iVar19 = iVar19 + iVar17;
      uVar2 = *(ushort *)
               ((iVar4 * 2 & iVar24 >> 0x13 | (iVar19 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
      local_4 = (uint)(ushort)(((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                               (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5) << 6);
      puVar20[6] = (ushort)((int)(((local_4 | *(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                                 (puVar20[6] & 0xfffff7de)) >> 1);
      uVar2 = *(ushort *)
               ((iVar14 + iVar24 >> 0x13 & iVar4 * 2 |
                (iVar17 + iVar19 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
      puVar20[7] = (ushort)((int)(((((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                                    (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                                   (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                                 (puVar20[7] & 0xfffff7de)) >> 1);
      puVar20 = puVar20 + 8;
      param_2 = iVar12;
      iVar19 = iVar13;
    }
    uVar21 = uVar21 & 7;
    if (uVar21 != 0) {
      iVar18 = (int)(iVar16 + (iVar18 >> 3) * uVar21) >> 9;
      iVar16 = (((int)((iVar10 >> 3) * uVar21 + iVar22) / iVar18) * 0x40000 - param_2) / (int)uVar21
      ;
      iVar22 = (((int)((iVar11 >> 3) * uVar21 + iVar23) / iVar18) * 0x40000 - iVar19) / (int)uVar21;
      switch(uVar21) {
      case 1:
        break;
      case 7:
        uVar2 = *(ushort *)
                 ((param_2 >> 0x13 & iVar4 * 2 | (iVar19 >> 0x14 & uVar5) << (bVar15 & 0x1f)) +
                 iVar3);
        *puVar20 = (ushort)((int)(((((*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5 |
                                    (uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7)) << 6 |
                                   (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                                 (*puVar20 & 0xfffff7de)) >> 1);
        param_2 = iVar16 + param_2;
        puVar20 = puVar20 + 1;
        iVar19 = iVar22 + iVar19;
      case 6:
        uVar2 = *(ushort *)
                 ((iVar4 * 2 & param_2 >> 0x13 | (iVar19 >> 0x14 & uVar5) << (bVar15 & 0x1f)) +
                 iVar3);
        *puVar20 = (ushort)((int)(((((*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5 |
                                    (uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7)) << 6 |
                                   (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                                 (*puVar20 & 0xfffff7de)) >> 1);
        param_2 = param_2 + iVar16;
        iVar19 = iVar19 + iVar22;
        puVar20 = puVar20 + 1;
      case 5:
        uVar2 = *(ushort *)
                 ((iVar4 * 2 & param_2 >> 0x13 | (iVar19 >> 0x14 & uVar5) << (bVar15 & 0x1f)) +
                 iVar3);
        *puVar20 = (ushort)((int)(((((*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5 |
                                    (uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7)) << 6 |
                                   (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                                 (*puVar20 & 0xfffff7de)) >> 1);
        param_2 = param_2 + iVar16;
        iVar19 = iVar19 + iVar22;
        puVar20 = puVar20 + 1;
      case 4:
        uVar2 = *(ushort *)
                 ((iVar4 * 2 & param_2 >> 0x13 | (iVar19 >> 0x14 & uVar5) << (bVar15 & 0x1f)) +
                 iVar3);
        *puVar20 = (ushort)((int)(((((*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5 |
                                    (uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7)) << 6 |
                                   (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                                 (*puVar20 & 0xfffff7de)) >> 1);
        param_2 = param_2 + iVar16;
        iVar19 = iVar19 + iVar22;
        puVar20 = puVar20 + 1;
      case 3:
        uVar2 = *(ushort *)
                 ((iVar4 * 2 & param_2 >> 0x13 | (iVar19 >> 0x14 & uVar5) << (bVar15 & 0x1f)) +
                 iVar3);
        *puVar20 = (ushort)((int)(((((*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5 |
                                    (uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7)) << 6 |
                                   (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                                 (*puVar20 & 0xfffff7de)) >> 1);
        param_2 = param_2 + iVar16;
        iVar19 = iVar19 + iVar22;
        puVar20 = puVar20 + 1;
      case 2:
        uVar2 = *(ushort *)
                 ((iVar4 * 2 & param_2 >> 0x13 | (iVar19 >> 0x14 & uVar5) << (bVar15 & 0x1f)) +
                 iVar3);
        *puVar20 = (ushort)((int)(((((*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5 |
                                    (uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7)) << 6 |
                                   (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                                 (*puVar20 & 0xfffff7de)) >> 1);
        param_2 = param_2 + iVar16;
        iVar19 = iVar19 + iVar22;
        puVar20 = puVar20 + 1;
        break;
      default:
        goto switchD_00601eb8_default;
      }
      uVar2 = *(ushort *)
               ((iVar4 * 2 & param_2 >> 0x13 | (iVar19 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3)
      ;
      *puVar20 = (ushort)((int)(((((*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5 |
                                  (uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7)) << 6 |
                                 (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                               (*puVar20 & 0xfffff7de)) >> 1);
    }
  }
switchD_00601eb8_default:
  return;
}


