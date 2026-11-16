
/* ==== FUN_006318e0 @ 006318e0 ==== 
 * signature: undefined __thiscall FUN_006318e0(void * this, int param_1, int param_2)
 * body: 006318e0-00632800
 */

void __thiscall FUN_006318e0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  byte bVar18;
  uint uVar19;
  ushort uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  ushort uVar25;
  int iVar26;
  uint uVar27;
  ushort *puVar28;
  int iVar29;
  longlong lVar30;
  longlong lVar31;
  uint local_48;
  uint local_c;
  uint local_4;
  
  iVar23 = param_2;
  iVar3 = *(int *)((int)this + 0x10);
  iVar4 = *(int *)((int)this + 0x14);
  uVar17 = *(uint *)((int)this + 0x18);
  uVar5 = *(undefined4 *)((int)this + 0x1c);
  lVar30 = __ftol();
  lVar31 = __ftol();
  uVar19 = (int)lVar31 - (int)lVar30;
  if (uVar19 != 0) {
    uVar20 = *(ushort *)((int)this + 0xc);
    param_2 = (int)*(ushort *)((int)this + 0x20);
    sVar2 = *(short *)((int)this + 0x24);
    iVar6 = *(int *)((int)this + 0x2c);
    local_48 = (uint)*(ushort *)((int)this + 0x22);
    iVar7 = *(int *)((int)this + 0x28);
    iVar8 = *(int *)((int)this + 0x30);
    puVar28 = (ushort *)(*(int *)this + (int)lVar30 * 2);
    iVar22 = *(int *)(param_1 + 0x1c);
    iVar12 = *(int *)(param_1 + 0x18);
    iVar26 = *(int *)(param_1 + 0x20);
    iVar9 = ((*(int *)(iVar23 + 0x18) - iVar12) / (int)uVar19) * 8;
    iVar10 = ((*(int *)(iVar23 + 0x1c) - iVar22) / (int)uVar19) * 8;
    puVar1 = puVar28 + (uVar19 & 0xfffffff8);
    iVar11 = ((*(int *)(iVar23 + 0x20) - iVar26) / (int)uVar19) * 8;
    bVar18 = (byte)uVar5;
    iVar23 = iVar12 / (iVar26 >> 9) << 0x12;
    iVar24 = iVar22 / (iVar26 >> 9) << 0x12;
    while( true ) {
      if (puVar28 == puVar1) break;
      iVar12 = iVar12 + iVar9;
      iVar26 = iVar26 + iVar11;
      iVar22 = iVar22 + iVar10;
      iVar13 = (iVar12 / (iVar26 >> 9)) * 0x40000;
      iVar21 = iVar13 - iVar23 >> 3;
      iVar14 = (iVar22 / (iVar26 >> 9)) * 0x40000;
      iVar15 = iVar14 - iVar24 >> 3;
      uVar25 = *(ushort *)
                ((iVar23 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3
                );
      if (uVar25 != uVar20) {
        local_c = (uint)*puVar28;
        uVar16 = (uint)(uVar25 >> 0xb) + param_2;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        uVar27 = ((uVar25 & 0x7c0) >> 6) + local_48;
        if (0x1f < (ushort)uVar27) {
          uVar27 = 0x1f;
        }
        uVar25 = (uVar25 & 0x1f) + sVar2;
        if (0x1f < uVar25) {
          uVar25 = 0x1f;
        }
        *puVar28 = (ushort)((int)(((((uint)*(byte *)((uVar27 & 0xffff) + iVar6) |
                                    (*(byte *)((uVar16 & 0xffff) + iVar7) & 0x1f) << 5) << 6 |
                                   (uint)*(byte *)((uint)uVar25 + iVar8)) & 0xfffff7de) +
                                 (local_c & 0xf7de)) >> 1);
      }
      uVar25 = *(ushort *)
                ((iVar23 + iVar21 >> 0x13 & iVar4 * 2 |
                 (iVar24 + iVar15 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3);
      if (uVar25 != uVar20) {
        local_c = (uint)puVar28[1];
        uVar16 = (uint)(uVar25 >> 0xb) + param_2;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        uVar27 = ((uVar25 & 0x7c0) >> 6) + local_48;
        if (0x1f < (ushort)uVar27) {
          uVar27 = 0x1f;
        }
        uVar25 = (uVar25 & 0x1f) + sVar2;
        if (0x1f < uVar25) {
          uVar25 = 0x1f;
        }
        puVar28[1] = (ushort)((int)(((((uint)*(byte *)((uVar27 & 0xffff) + iVar6) |
                                      (*(byte *)((uVar16 & 0xffff) + iVar7) & 0x1f) << 5) << 6 |
                                     (uint)*(byte *)((uint)uVar25 + iVar8)) & 0xfffff7de) +
                                   (local_c & 0xf7de)) >> 1);
      }
      iVar29 = iVar23 + iVar21 + iVar21;
      iVar23 = iVar24 + iVar15 + iVar15;
      uVar25 = *(ushort *)
                ((iVar29 >> 0x13 & iVar4 * 2 | (iVar23 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3
                );
      if (uVar25 != uVar20) {
        local_c = (uint)puVar28[2];
        uVar16 = (uint)(uVar25 >> 0xb) + param_2;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        uVar27 = ((uVar25 & 0x7c0) >> 6) + local_48;
        if (0x1f < (ushort)uVar27) {
          uVar27 = 0x1f;
        }
        uVar25 = (uVar25 & 0x1f) + sVar2;
        if (0x1f < uVar25) {
          uVar25 = 0x1f;
        }
        puVar28[2] = (ushort)((int)(((((uint)*(byte *)((uVar27 & 0xffff) + iVar6) |
                                      (*(byte *)((uVar16 & 0xffff) + iVar7) & 0x1f) << 5) << 6 |
                                     (uint)*(byte *)((uint)uVar25 + iVar8)) & 0xfffff7de) +
                                   (local_c & 0xf7de)) >> 1);
      }
      iVar29 = iVar29 + iVar21;
      iVar23 = iVar23 + iVar15;
      uVar25 = *(ushort *)
                ((iVar29 >> 0x13 & iVar4 * 2 | (iVar23 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3
                );
      if (uVar25 != uVar20) {
        local_c = (uint)puVar28[3];
        uVar16 = (uint)(uVar25 >> 0xb) + param_2;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        uVar27 = ((uVar25 & 0x7c0) >> 6) + local_48;
        if (0x1f < (ushort)uVar27) {
          uVar27 = 0x1f;
        }
        uVar25 = (uVar25 & 0x1f) + sVar2;
        if (0x1f < uVar25) {
          uVar25 = 0x1f;
        }
        puVar28[3] = (ushort)((int)(((((*(byte *)((uVar16 & 0xffff) + iVar7) & 0x1f) << 5 |
                                      (uint)*(byte *)((uVar27 & 0xffff) + iVar6)) << 6 |
                                     (uint)*(byte *)((uint)uVar25 + iVar8)) & 0xfffff7de) +
                                   (local_c & 0xf7de)) >> 1);
      }
      iVar29 = iVar29 + iVar21;
      iVar23 = iVar23 + iVar15;
      uVar25 = *(ushort *)
                ((iVar29 >> 0x13 & iVar4 * 2 | (iVar23 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3
                );
      if (uVar25 != uVar20) {
        local_c = (uint)puVar28[4];
        uVar16 = (uint)(uVar25 >> 0xb) + param_2;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        uVar27 = ((uVar25 & 0x7c0) >> 6) + local_48;
        if (0x1f < (ushort)uVar27) {
          uVar27 = 0x1f;
        }
        uVar25 = (uVar25 & 0x1f) + sVar2;
        if (0x1f < uVar25) {
          uVar25 = 0x1f;
        }
        puVar28[4] = (ushort)((int)(((((*(byte *)((uVar16 & 0xffff) + iVar7) & 0x1f) << 5 |
                                      (uint)*(byte *)((uVar27 & 0xffff) + iVar6)) << 6 |
                                     (uint)*(byte *)((uint)uVar25 + iVar8)) & 0xfffff7de) +
                                   (local_c & 0xf7de)) >> 1);
      }
      iVar29 = iVar29 + iVar21;
      iVar23 = iVar23 + iVar15;
      uVar25 = *(ushort *)
                ((iVar29 >> 0x13 & iVar4 * 2 | (iVar23 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3
                );
      if (uVar25 != uVar20) {
        local_c = (uint)puVar28[5];
        uVar16 = (uint)(uVar25 >> 0xb) + param_2;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        uVar27 = ((uVar25 & 0x7c0) >> 6) + local_48;
        if (0x1f < (ushort)uVar27) {
          uVar27 = 0x1f;
        }
        uVar25 = (uVar25 & 0x1f) + sVar2;
        if (0x1f < uVar25) {
          uVar25 = 0x1f;
        }
        puVar28[5] = (ushort)((int)(((((*(byte *)((uVar16 & 0xffff) + iVar7) & 0x1f) << 5 |
                                      (uint)*(byte *)((uVar27 & 0xffff) + iVar6)) << 6 |
                                     (uint)*(byte *)((uint)uVar25 + iVar8)) & 0xfffff7de) +
                                   (local_c & 0xf7de)) >> 1);
      }
      iVar29 = iVar29 + iVar21;
      iVar23 = iVar23 + iVar15;
      uVar25 = *(ushort *)
                ((iVar29 >> 0x13 & iVar4 * 2 | (iVar23 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3
                );
      if (uVar25 != uVar20) {
        local_c = (uint)puVar28[6];
        uVar16 = (uint)(uVar25 >> 0xb) + param_2;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        uVar27 = ((uVar25 & 0x7c0) >> 6) + local_48;
        if (0x1f < (ushort)uVar27) {
          uVar27 = 0x1f;
        }
        uVar25 = (uVar25 & 0x1f) + sVar2;
        if (0x1f < uVar25) {
          uVar25 = 0x1f;
        }
        puVar28[6] = (ushort)((int)(((((*(byte *)((uVar16 & 0xffff) + iVar7) & 0x1f) << 5 |
                                      (uint)*(byte *)((uVar27 & 0xffff) + iVar6)) << 6 |
                                     (uint)*(byte *)((uint)uVar25 + iVar8)) & 0xfffff7de) +
                                   (local_c & 0xf7de)) >> 1);
      }
      uVar25 = *(ushort *)
                ((iVar21 + iVar29 >> 0x13 & iVar4 * 2 |
                 (iVar15 + iVar23 >> 0x14 & uVar17) << (bVar18 & 0x1f)) + iVar3);
      if (uVar25 != uVar20) {
        uVar16 = (uint)(uVar25 >> 0xb) + param_2;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        uVar27 = ((uVar25 & 0x7c0) >> 6) + local_48;
        if (0x1f < (ushort)uVar27) {
          uVar27 = 0x1f;
        }
        uVar25 = (uVar25 & 0x1f) + sVar2;
        if (0x1f < uVar25) {
          uVar25 = 0x1f;
        }
        puVar28[7] = (ushort)((int)(((((*(byte *)((uVar16 & 0xffff) + iVar7) & 0x1f) << 5 |
                                      (uint)*(byte *)((uVar27 & 0xffff) + iVar6)) << 6 |
                                     (uint)*(byte *)((uint)uVar25 + iVar8)) & 0xfffff7de) +
                                   (puVar28[7] & 0xfffff7de)) >> 1);
      }
      puVar28 = puVar28 + 8;
      iVar23 = iVar13;
      iVar24 = iVar14;
    }
    uVar19 = uVar19 & 7;
    if (uVar19 != 0) {
      iVar26 = (int)(iVar26 + (iVar11 >> 3) * uVar19) >> 9;
      iVar12 = (((int)((iVar9 >> 3) * uVar19 + iVar12) / iVar26) * 0x40000 - iVar23) / (int)uVar19;
      iVar22 = (((int)((iVar10 >> 3) * uVar19 + iVar22) / iVar26) * 0x40000 - iVar24) / (int)uVar19;
      switch(uVar19) {
      case 7:
        uVar25 = *(ushort *)
                  ((iVar23 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar17) << (bVar18 & 0x1f)) +
                  iVar3);
        if (uVar25 != uVar20) {
          uVar19 = (uint)(uVar25 >> 0xb) + param_2;
          if (0x1f < (ushort)uVar19) {
            uVar19 = 0x1f;
          }
          uVar16 = ((uVar25 & 0x7c0) >> 6) + local_48;
          if (0x1f < (ushort)uVar16) {
            uVar16 = 0x1f;
          }
          uVar25 = (uVar25 & 0x1f) + sVar2;
          if (0x1f < uVar25) {
            uVar25 = 0x1f;
          }
          *puVar28 = (ushort)((int)(((((*(byte *)((uVar19 & 0xffff) + iVar7) & 0x1f) << 5 |
                                      (uint)*(byte *)((uVar16 & 0xffff) + iVar6)) << 6 |
                                     (uint)*(byte *)((uint)uVar25 + iVar8)) & 0xfffff7de) +
                                   (*puVar28 & 0xfffff7de)) >> 1);
        }
        puVar28 = puVar28 + 1;
        iVar23 = iVar12 + iVar23;
        iVar24 = iVar22 + iVar24;
      case 6:
        uVar25 = *(ushort *)
                  ((iVar23 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar17) << (bVar18 & 0x1f)) +
                  iVar3);
        if (uVar25 != uVar20) {
          local_4 = (uint)*puVar28;
          uVar19 = (uint)(uVar25 >> 0xb) + param_2;
          if (0x1f < (ushort)uVar19) {
            uVar19 = 0x1f;
          }
          uVar16 = ((uVar25 & 0x7c0) >> 6) + local_48;
          if (0x1f < (ushort)uVar16) {
            uVar16 = 0x1f;
          }
          uVar25 = (uVar25 & 0x1f) + sVar2;
          if (0x1f < uVar25) {
            uVar25 = 0x1f;
          }
          *puVar28 = (ushort)((int)(((((*(byte *)((uVar19 & 0xffff) + iVar7) & 0x1f) << 5 |
                                      (uint)*(byte *)((uVar16 & 0xffff) + iVar6)) << 6 |
                                     (uint)*(byte *)((uint)uVar25 + iVar8)) & 0xfffff7de) +
                                   (local_4 & 0xf7de)) >> 1);
        }
        iVar23 = iVar23 + iVar12;
        iVar24 = iVar24 + iVar22;
        puVar28 = puVar28 + 1;
      case 5:
        uVar25 = *(ushort *)
                  ((iVar23 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar17) << (bVar18 & 0x1f)) +
                  iVar3);
        if (uVar25 != uVar20) {
          local_4 = (uint)*puVar28;
          uVar19 = (uint)(uVar25 >> 0xb) + param_2;
          if (0x1f < (ushort)uVar19) {
            uVar19 = 0x1f;
          }
          uVar16 = ((uVar25 & 0x7c0) >> 6) + local_48;
          if (0x1f < (ushort)uVar16) {
            uVar16 = 0x1f;
          }
          uVar25 = (uVar25 & 0x1f) + sVar2;
          if (0x1f < uVar25) {
            uVar25 = 0x1f;
          }
          *puVar28 = (ushort)((int)(((((*(byte *)((uVar19 & 0xffff) + iVar7) & 0x1f) << 5 |
                                      (uint)*(byte *)((uVar16 & 0xffff) + iVar6)) << 6 |
                                     (uint)*(byte *)((uint)uVar25 + iVar8)) & 0xfffff7de) +
                                   (local_4 & 0xf7de)) >> 1);
        }
        iVar23 = iVar23 + iVar12;
        iVar24 = iVar24 + iVar22;
        puVar28 = puVar28 + 1;
      case 4:
        uVar25 = *(ushort *)
                  ((iVar23 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar17) << (bVar18 & 0x1f)) +
                  iVar3);
        if (uVar25 != uVar20) {
          local_4 = (uint)*puVar28;
          uVar19 = (uint)(uVar25 >> 0xb) + param_2;
          if (0x1f < (ushort)uVar19) {
            uVar19 = 0x1f;
          }
          uVar16 = ((uVar25 & 0x7c0) >> 6) + local_48;
          if (0x1f < (ushort)uVar16) {
            uVar16 = 0x1f;
          }
          uVar25 = (uVar25 & 0x1f) + sVar2;
          if (0x1f < uVar25) {
            uVar25 = 0x1f;
          }
          *puVar28 = (ushort)((int)(((((*(byte *)((uVar19 & 0xffff) + iVar7) & 0x1f) << 5 |
                                      (uint)*(byte *)((uVar16 & 0xffff) + iVar6)) << 6 |
                                     (uint)*(byte *)((uint)uVar25 + iVar8)) & 0xfffff7de) +
                                   (local_4 & 0xf7de)) >> 1);
        }
        iVar23 = iVar23 + iVar12;
        iVar24 = iVar24 + iVar22;
        puVar28 = puVar28 + 1;
      case 3:
        uVar25 = *(ushort *)
                  ((iVar23 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar17) << (bVar18 & 0x1f)) +
                  iVar3);
        if (uVar25 != uVar20) {
          local_4 = (uint)*puVar28;
          uVar19 = (uint)(uVar25 >> 0xb) + param_2;
          if (0x1f < (ushort)uVar19) {
            uVar19 = 0x1f;
          }
          uVar16 = ((uVar25 & 0x7c0) >> 6) + local_48;
          if (0x1f < (ushort)uVar16) {
            uVar16 = 0x1f;
          }
          uVar25 = (uVar25 & 0x1f) + sVar2;
          if (0x1f < uVar25) {
            uVar25 = 0x1f;
          }
          *puVar28 = (ushort)((int)(((((*(byte *)((uVar19 & 0xffff) + iVar7) & 0x1f) << 5 |
                                      (uint)*(byte *)((uVar16 & 0xffff) + iVar6)) << 6 |
                                     (uint)*(byte *)((uint)uVar25 + iVar8)) & 0xfffff7de) +
                                   (local_4 & 0xf7de)) >> 1);
        }
        iVar23 = iVar23 + iVar12;
        iVar24 = iVar24 + iVar22;
        puVar28 = puVar28 + 1;
      case 2:
        uVar25 = *(ushort *)
                  ((iVar23 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar17) << (bVar18 & 0x1f)) +
                  iVar3);
        if (uVar25 != uVar20) {
          local_4 = (uint)*puVar28;
          uVar19 = (uint)(uVar25 >> 0xb) + param_2;
          if (0x1f < (ushort)uVar19) {
            uVar19 = 0x1f;
          }
          uVar16 = ((uVar25 & 0x7c0) >> 6) + local_48;
          if (0x1f < (ushort)uVar16) {
            uVar16 = 0x1f;
          }
          uVar25 = (uVar25 & 0x1f) + sVar2;
          if (0x1f < uVar25) {
            uVar25 = 0x1f;
          }
          *puVar28 = (ushort)((int)(((((*(byte *)((uVar19 & 0xffff) + iVar7) & 0x1f) << 5 |
                                      (uint)*(byte *)((uVar16 & 0xffff) + iVar6)) << 6 |
                                     (uint)*(byte *)((uint)uVar25 + iVar8)) & 0xfffff7de) +
                                   (local_4 & 0xf7de)) >> 1);
        }
        iVar23 = iVar23 + iVar12;
        iVar24 = iVar24 + iVar22;
        puVar28 = puVar28 + 1;
      case 1:
        uVar25 = *(ushort *)
                  ((iVar23 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar17) << (bVar18 & 0x1f)) +
                  iVar3);
        if (uVar25 != uVar20) {
          uVar17 = (uint)(uVar25 >> 0xb) + param_2;
          if (0x1f < (ushort)uVar17) {
            uVar17 = 0x1f;
          }
          local_48 = ((uVar25 & 0x7c0) >> 6) + local_48;
          if (0x1f < (ushort)local_48) {
            local_48 = 0x1f;
          }
          uVar20 = (uVar25 & 0x1f) + sVar2;
          if (0x1f < uVar20) {
            uVar20 = 0x1f;
          }
          *puVar28 = (ushort)((int)(((((*(byte *)((uVar17 & 0xffff) + iVar7) & 0x1f) << 5 |
                                      (uint)*(byte *)((local_48 & 0xffff) + iVar6)) << 6 |
                                     (uint)*(byte *)((uint)uVar20 + iVar8)) & 0xfffff7de) +
                                   (*puVar28 & 0xfffff7de)) >> 1);
        }
      }
    }
  }
  return;
}


