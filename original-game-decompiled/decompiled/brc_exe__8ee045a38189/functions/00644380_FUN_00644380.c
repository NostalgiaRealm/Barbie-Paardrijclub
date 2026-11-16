
/* ==== FUN_00644380 @ 00644380 ==== 
 * signature: undefined __thiscall FUN_00644380(void * this, int param_1, int param_2)
 * body: 00644380-00645b69
 */

void __thiscall FUN_00644380(void *this,int param_1,int param_2)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ushort uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  byte bVar26;
  ushort uVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  ushort uVar31;
  ushort uVar32;
  int iVar33;
  ushort uVar34;
  uint *puVar35;
  longlong lVar36;
  longlong lVar37;
  int local_7c;
  int local_78;
  uint local_10;
  uint local_4;
  
  iVar5 = *(int *)((int)this + 0x14);
  iVar6 = *(int *)((int)this + 0x10);
  uVar30 = *(uint *)((int)this + 0x18);
  uVar7 = *(undefined4 *)((int)this + 0x1c);
  lVar36 = __ftol();
  lVar37 = __ftol();
  uVar16 = (int)lVar37 - (int)lVar36;
  if (uVar16 != 0) {
    uVar15 = *(ushort *)((int)this + 0xc);
    iVar8 = *(int *)((int)this + 0x24);
    iVar9 = *(int *)((int)this + 0x20);
    iVar10 = *(int *)((int)this + 0x28);
    iVar11 = *(int *)((int)this + 0x34);
    iVar12 = *(int *)((int)this + 0x38);
    iVar13 = *(int *)((int)this + 0x3c);
    sVar2 = *(short *)((int)this + 0x2e);
    sVar3 = *(short *)((int)this + 0x30);
    sVar4 = *(short *)((int)this + 0x2c);
    iVar14 = *(int *)((int)this + 0x40);
    puVar35 = (uint *)(*(int *)this + (int)lVar36 * 2);
    iVar33 = *(int *)(param_1 + 0x1c);
    iVar20 = *(int *)(param_1 + 0x18);
    iVar28 = *(int *)(param_1 + 0x20);
    iVar17 = ((*(int *)(param_2 + 0x18) - iVar20) / (int)uVar16) * 8;
    iVar18 = ((*(int *)(param_2 + 0x1c) - iVar33) / (int)uVar16) * 8;
    puVar1 = (uint *)((int)puVar35 + (uVar16 & 0xfffffff8) * 2);
    iVar19 = ((*(int *)(param_2 + 0x20) - iVar28) / (int)uVar16) * 8;
    bVar26 = (byte)uVar7;
    local_7c = iVar20 / (iVar28 >> 9) << 0x12;
    local_78 = iVar33 / (iVar28 >> 9) << 0x12;
    while( true ) {
      if (puVar35 == puVar1) break;
      iVar20 = iVar20 + iVar17;
      iVar33 = iVar33 + iVar18;
      iVar28 = iVar28 + iVar19;
      iVar21 = (iVar20 / (iVar28 >> 9)) * 0x40000;
      iVar22 = (iVar33 / (iVar28 >> 9)) * 0x40000;
      iVar23 = iVar21 - local_7c >> 3;
      iVar24 = iVar22 - local_78 >> 3;
      uVar27 = *(ushort *)
                ((local_7c >> 0x13 & iVar5 * 2 | (local_78 >> 0x14 & uVar30) << (bVar26 & 0x1f)) +
                iVar6);
      if (uVar27 != uVar15) {
        uVar32 = (ushort)*puVar35;
        uVar31 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar9) + sVar4;
        if (0x1f < uVar31) {
          uVar31 = 0x1f;
        }
        uVar34 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar8) + sVar2;
        if (0x1f < uVar34) {
          uVar34 = 0x1f;
        }
        uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar10) + sVar3;
        if (0x1f < uVar27) {
          uVar27 = 0x1f;
        }
        local_4 = (uint)*(byte *)((uint)(uVar32 >> 0xb) + iVar11 + (uint)uVar31 * 0x20);
        *(ushort *)puVar35 =
             ((ushort)*(byte *)(local_4 + iVar12) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar32 >> 6 & 0x1f) + iVar11 + (uint)uVar34 * 0x20)
                              + iVar13)) << 6 |
             (ushort)*(byte *)((uint)*(byte *)((uVar32 & 0x1f) + iVar11 + (uint)uVar27 * 0x20) +
                              iVar14);
      }
      uVar27 = *(ushort *)
                ((local_7c + iVar23 >> 0x13 & iVar5 * 2 |
                 (local_78 + iVar24 >> 0x14 & uVar30) << (bVar26 & 0x1f)) + iVar6);
      if (uVar27 != uVar15) {
        uVar32 = *(ushort *)((int)puVar35 + 2);
        uVar31 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar9) + sVar4;
        if (0x1f < uVar31) {
          uVar31 = 0x1f;
        }
        uVar34 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar8) + sVar2;
        if (0x1f < uVar34) {
          uVar34 = 0x1f;
        }
        uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar10) + sVar3;
        if (0x1f < uVar27) {
          uVar27 = 0x1f;
        }
        local_4 = (uint)*(byte *)((uint)(uVar32 >> 0xb) + iVar11 + (uint)uVar31 * 0x20);
        *(ushort *)((int)puVar35 + 2) =
             ((ushort)*(byte *)(local_4 + iVar12) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar32 >> 6 & 0x1f) + iVar11 + (uint)uVar34 * 0x20)
                              + iVar13)) << 6 |
             (ushort)*(byte *)((uint)*(byte *)((uVar32 & 0x1f) + iVar11 + (uint)uVar27 * 0x20) +
                              iVar14);
      }
      iVar25 = local_7c + iVar23 + iVar23;
      iVar29 = local_78 + iVar24 + iVar24;
      uVar27 = *(ushort *)
                ((iVar25 >> 0x13 & iVar5 * 2 | (iVar29 >> 0x14 & uVar30) << (bVar26 & 0x1f)) + iVar6
                );
      if (uVar27 != uVar15) {
        uVar32 = (ushort)puVar35[1];
        uVar31 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar9) + sVar4;
        if (0x1f < uVar31) {
          uVar31 = 0x1f;
        }
        uVar34 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar8) + sVar2;
        if (0x1f < uVar34) {
          uVar34 = 0x1f;
        }
        uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar10) + sVar3;
        if (0x1f < uVar27) {
          uVar27 = 0x1f;
        }
        local_4 = (uint)*(byte *)((uint)(uVar32 >> 0xb) + iVar11 + (uint)uVar31 * 0x20);
        *(ushort *)(puVar35 + 1) =
             ((ushort)*(byte *)(local_4 + iVar12) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar32 >> 6 & 0x1f) + iVar11 + (uint)uVar34 * 0x20)
                              + iVar13)) << 6 |
             (ushort)*(byte *)((uint)*(byte *)((uVar32 & 0x1f) + iVar11 + (uint)uVar27 * 0x20) +
                              iVar14);
      }
      iVar25 = iVar25 + iVar23;
      iVar29 = iVar29 + iVar24;
      uVar27 = *(ushort *)
                ((iVar25 >> 0x13 & iVar5 * 2 | (iVar29 >> 0x14 & uVar30) << (bVar26 & 0x1f)) + iVar6
                );
      if (uVar27 != uVar15) {
        uVar32 = *(ushort *)((int)puVar35 + 6);
        uVar31 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar9) + sVar4;
        if (0x1f < uVar31) {
          uVar31 = 0x1f;
        }
        uVar34 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar8) + sVar2;
        if (0x1f < uVar34) {
          uVar34 = 0x1f;
        }
        uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar10) + sVar3;
        if (0x1f < uVar27) {
          uVar27 = 0x1f;
        }
        local_4 = (uint)*(byte *)((uint)(uVar32 >> 0xb) + iVar11 + (uint)uVar31 * 0x20);
        *(ushort *)((int)puVar35 + 6) =
             ((ushort)*(byte *)(local_4 + iVar12) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar32 >> 6 & 0x1f) + iVar11 + (uint)uVar34 * 0x20)
                              + iVar13)) << 6 |
             (ushort)*(byte *)((uint)*(byte *)((uVar32 & 0x1f) + iVar11 + (uint)uVar27 * 0x20) +
                              iVar14);
      }
      iVar25 = iVar25 + iVar23;
      iVar29 = iVar29 + iVar24;
      uVar27 = *(ushort *)
                ((iVar25 >> 0x13 & iVar5 * 2 | (iVar29 >> 0x14 & uVar30) << (bVar26 & 0x1f)) + iVar6
                );
      if (uVar27 != uVar15) {
        uVar32 = (ushort)puVar35[2];
        uVar31 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar9) + sVar4;
        if (0x1f < uVar31) {
          uVar31 = 0x1f;
        }
        uVar34 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar8) + sVar2;
        if (0x1f < uVar34) {
          uVar34 = 0x1f;
        }
        uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar10) + sVar3;
        if (0x1f < uVar27) {
          uVar27 = 0x1f;
        }
        local_4 = (uint)*(byte *)((uint)(uVar32 >> 0xb) + iVar11 + (uint)uVar31 * 0x20);
        *(ushort *)(puVar35 + 2) =
             ((ushort)*(byte *)(local_4 + iVar12) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar32 >> 6 & 0x1f) + iVar11 + (uint)uVar34 * 0x20)
                              + iVar13)) << 6 |
             (ushort)*(byte *)((uint)*(byte *)((uVar32 & 0x1f) + iVar11 + (uint)uVar27 * 0x20) +
                              iVar14);
      }
      iVar25 = iVar25 + iVar23;
      iVar29 = iVar29 + iVar24;
      uVar27 = *(ushort *)
                ((iVar25 >> 0x13 & iVar5 * 2 | (iVar29 >> 0x14 & uVar30) << (bVar26 & 0x1f)) + iVar6
                );
      if (uVar27 != uVar15) {
        uVar32 = *(ushort *)((int)puVar35 + 10);
        uVar31 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar9) + sVar4;
        if (0x1f < uVar31) {
          uVar31 = 0x1f;
        }
        uVar34 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar8) + sVar2;
        if (0x1f < uVar34) {
          uVar34 = 0x1f;
        }
        uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar10) + sVar3;
        if (0x1f < uVar27) {
          uVar27 = 0x1f;
        }
        local_4 = (uint)*(byte *)((uint)(uVar32 >> 0xb) + iVar11 + (uint)uVar31 * 0x20);
        *(ushort *)((int)puVar35 + 10) =
             ((ushort)*(byte *)(local_4 + iVar12) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar32 >> 6 & 0x1f) + iVar11 + (uint)uVar34 * 0x20)
                              + iVar13)) << 6 |
             (ushort)*(byte *)((uint)*(byte *)((uVar32 & 0x1f) + iVar11 + (uint)uVar27 * 0x20) +
                              iVar14);
      }
      iVar25 = iVar25 + iVar23;
      iVar29 = iVar29 + iVar24;
      uVar27 = *(ushort *)
                ((iVar25 >> 0x13 & iVar5 * 2 | (iVar29 >> 0x14 & uVar30) << (bVar26 & 0x1f)) + iVar6
                );
      if (uVar27 != uVar15) {
        uVar32 = (ushort)puVar35[3];
        uVar31 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar9) + sVar4;
        if (0x1f < uVar31) {
          uVar31 = 0x1f;
        }
        uVar34 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar8) + sVar2;
        if (0x1f < uVar34) {
          uVar34 = 0x1f;
        }
        uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar10) + sVar3;
        if (0x1f < uVar27) {
          uVar27 = 0x1f;
        }
        local_4 = (uint)*(byte *)((uint)(uVar32 >> 0xb) + iVar11 + (uint)uVar31 * 0x20);
        *(ushort *)(puVar35 + 3) =
             ((ushort)*(byte *)(local_4 + iVar12) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar32 >> 6 & 0x1f) + iVar11 + (uint)uVar34 * 0x20)
                              + iVar13)) << 6 |
             (ushort)*(byte *)((uint)*(byte *)((uVar32 & 0x1f) + iVar11 + (uint)uVar27 * 0x20) +
                              iVar14);
      }
      uVar27 = *(ushort *)
                ((iVar23 + iVar25 >> 0x13 & iVar5 * 2 |
                 (iVar24 + iVar29 >> 0x14 & uVar30) << (bVar26 & 0x1f)) + iVar6);
      if (uVar27 != uVar15) {
        uVar32 = *(ushort *)((int)puVar35 + 0xe);
        uVar31 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar9) + sVar4;
        if (0x1f < uVar31) {
          uVar31 = 0x1f;
        }
        uVar34 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar8) + sVar2;
        if (0x1f < uVar34) {
          uVar34 = 0x1f;
        }
        uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar10) + sVar3;
        if (0x1f < uVar27) {
          uVar27 = 0x1f;
        }
        local_4 = (uint)*(byte *)((uint)(uVar32 >> 0xb) + iVar11 + (uint)uVar31 * 0x20);
        *(ushort *)((int)puVar35 + 0xe) =
             ((ushort)*(byte *)(local_4 + iVar12) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar32 >> 6 & 0x1f) + iVar11 + (uint)uVar34 * 0x20)
                              + iVar13)) << 6 |
             (ushort)*(byte *)((uint)*(byte *)((uVar32 & 0x1f) + iVar11 + (uint)uVar27 * 0x20) +
                              iVar14);
      }
      puVar35 = puVar35 + 4;
      local_7c = iVar21;
      local_78 = iVar22;
    }
    uVar16 = uVar16 & 7;
    if (uVar16 != 0) {
      iVar28 = (int)(iVar28 + (iVar19 >> 3) * uVar16) >> 9;
      iVar20 = (((int)((iVar17 >> 3) * uVar16 + iVar20) / iVar28) * 0x40000 - local_7c) /
               (int)uVar16;
      iVar33 = (((int)((iVar18 >> 3) * uVar16 + iVar33) / iVar28) * 0x40000 - local_78) /
               (int)uVar16;
      switch(uVar16) {
      case 1:
        break;
      case 7:
        uVar27 = *(ushort *)
                  ((local_7c >> 0x13 & iVar5 * 2 | (local_78 >> 0x14 & uVar30) << (bVar26 & 0x1f)) +
                  iVar6);
        if (uVar27 != uVar15) {
          uVar32 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar9) + sVar4;
          if (0x1f < uVar32) {
            uVar32 = 0x1f;
          }
          uVar31 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar8) + sVar2;
          if (0x1f < uVar31) {
            uVar31 = 0x1f;
          }
          uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar10) + sVar3;
          if (0x1f < uVar27) {
            uVar27 = 0x1f;
          }
          uVar16 = *puVar35 & 0xffff;
          local_10 = (uint)*(byte *)((uVar16 >> 0xb) + iVar11 + (uint)uVar32 * 0x20);
          *(ushort *)puVar35 =
               ((ushort)*(byte *)(local_10 + iVar12) << 5 |
               (ushort)*(byte *)((uint)*(byte *)((uVar16 >> 6 & 0x1f) + iVar11 + (uint)uVar31 * 0x20
                                                ) + iVar13)) << 6 |
               (ushort)*(byte *)((uint)*(byte *)((*puVar35 & 0x1f) + iVar11 + (uint)uVar27 * 0x20) +
                                iVar14);
        }
        local_7c = iVar20 + local_7c;
        local_78 = iVar33 + local_78;
        puVar35 = (uint *)((int)puVar35 + 2);
      case 6:
        uVar27 = *(ushort *)
                  ((local_7c >> 0x13 & iVar5 * 2 | (local_78 >> 0x14 & uVar30) << (bVar26 & 0x1f)) +
                  iVar6);
        if (uVar27 != uVar15) {
          uVar32 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar9) + sVar4;
          if (0x1f < uVar32) {
            uVar32 = 0x1f;
          }
          uVar31 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar8) + sVar2;
          if (0x1f < uVar31) {
            uVar31 = 0x1f;
          }
          uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar10) + sVar3;
          if (0x1f < uVar27) {
            uVar27 = 0x1f;
          }
          uVar16 = *puVar35 & 0xffff;
          local_10 = (uint)*(byte *)((uVar16 >> 0xb) + iVar11 + (uint)uVar32 * 0x20);
          *(ushort *)puVar35 =
               ((ushort)*(byte *)(local_10 + iVar12) << 5 |
               (ushort)*(byte *)((uint)*(byte *)((uVar16 >> 6 & 0x1f) + iVar11 + (uint)uVar31 * 0x20
                                                ) + iVar13)) << 6 |
               (ushort)*(byte *)((uint)*(byte *)((*puVar35 & 0x1f) + iVar11 + (uint)uVar27 * 0x20) +
                                iVar14);
        }
        local_7c = local_7c + iVar20;
        local_78 = local_78 + iVar33;
        puVar35 = (uint *)((int)puVar35 + 2);
      case 5:
        uVar27 = *(ushort *)
                  ((local_7c >> 0x13 & iVar5 * 2 | (local_78 >> 0x14 & uVar30) << (bVar26 & 0x1f)) +
                  iVar6);
        if (uVar27 != uVar15) {
          uVar32 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar9) + sVar4;
          if (0x1f < uVar32) {
            uVar32 = 0x1f;
          }
          uVar31 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar8) + sVar2;
          if (0x1f < uVar31) {
            uVar31 = 0x1f;
          }
          uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar10) + sVar3;
          if (0x1f < uVar27) {
            uVar27 = 0x1f;
          }
          uVar16 = *puVar35 & 0xffff;
          local_10 = (uint)*(byte *)((uVar16 >> 0xb) + iVar11 + (uint)uVar32 * 0x20);
          *(ushort *)puVar35 =
               ((ushort)*(byte *)(local_10 + iVar12) << 5 |
               (ushort)*(byte *)((uint)*(byte *)((uVar16 >> 6 & 0x1f) + iVar11 + (uint)uVar31 * 0x20
                                                ) + iVar13)) << 6 |
               (ushort)*(byte *)((uint)*(byte *)((*puVar35 & 0x1f) + iVar11 + (uint)uVar27 * 0x20) +
                                iVar14);
        }
        local_7c = local_7c + iVar20;
        local_78 = local_78 + iVar33;
        puVar35 = (uint *)((int)puVar35 + 2);
      case 4:
        uVar27 = *(ushort *)
                  ((local_7c >> 0x13 & iVar5 * 2 | (local_78 >> 0x14 & uVar30) << (bVar26 & 0x1f)) +
                  iVar6);
        if (uVar27 != uVar15) {
          uVar32 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar9) + sVar4;
          if (0x1f < uVar32) {
            uVar32 = 0x1f;
          }
          uVar31 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar8) + sVar2;
          if (0x1f < uVar31) {
            uVar31 = 0x1f;
          }
          uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar10) + sVar3;
          if (0x1f < uVar27) {
            uVar27 = 0x1f;
          }
          uVar16 = *puVar35 & 0xffff;
          local_10 = (uint)*(byte *)((uVar16 >> 0xb) + iVar11 + (uint)uVar32 * 0x20);
          *(ushort *)puVar35 =
               ((ushort)*(byte *)(local_10 + iVar12) << 5 |
               (ushort)*(byte *)((uint)*(byte *)((uVar16 >> 6 & 0x1f) + iVar11 + (uint)uVar31 * 0x20
                                                ) + iVar13)) << 6 |
               (ushort)*(byte *)((uint)*(byte *)((*puVar35 & 0x1f) + iVar11 + (uint)uVar27 * 0x20) +
                                iVar14);
        }
        local_7c = local_7c + iVar20;
        local_78 = local_78 + iVar33;
        puVar35 = (uint *)((int)puVar35 + 2);
      case 3:
        uVar27 = *(ushort *)
                  ((local_7c >> 0x13 & iVar5 * 2 | (local_78 >> 0x14 & uVar30) << (bVar26 & 0x1f)) +
                  iVar6);
        if (uVar27 != uVar15) {
          uVar32 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar9) + sVar4;
          if (0x1f < uVar32) {
            uVar32 = 0x1f;
          }
          uVar31 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar8) + sVar2;
          if (0x1f < uVar31) {
            uVar31 = 0x1f;
          }
          uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar10) + sVar3;
          if (0x1f < uVar27) {
            uVar27 = 0x1f;
          }
          uVar16 = *puVar35 & 0xffff;
          local_10 = (uint)*(byte *)((uVar16 >> 0xb) + iVar11 + (uint)uVar32 * 0x20);
          *(ushort *)puVar35 =
               ((ushort)*(byte *)(local_10 + iVar12) << 5 |
               (ushort)*(byte *)((uint)*(byte *)((uVar16 >> 6 & 0x1f) + iVar11 + (uint)uVar31 * 0x20
                                                ) + iVar13)) << 6 |
               (ushort)*(byte *)((uint)*(byte *)((*puVar35 & 0x1f) + iVar11 + (uint)uVar27 * 0x20) +
                                iVar14);
        }
        local_7c = local_7c + iVar20;
        local_78 = local_78 + iVar33;
        puVar35 = (uint *)((int)puVar35 + 2);
      case 2:
        uVar27 = *(ushort *)
                  ((local_7c >> 0x13 & iVar5 * 2 | (local_78 >> 0x14 & uVar30) << (bVar26 & 0x1f)) +
                  iVar6);
        if (uVar27 != uVar15) {
          uVar32 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar9) + sVar4;
          if (0x1f < uVar32) {
            uVar32 = 0x1f;
          }
          uVar31 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar8) + sVar2;
          if (0x1f < uVar31) {
            uVar31 = 0x1f;
          }
          uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar10) + sVar3;
          if (0x1f < uVar27) {
            uVar27 = 0x1f;
          }
          uVar16 = *puVar35 & 0xffff;
          local_10 = (uint)*(byte *)((uVar16 >> 0xb) + iVar11 + (uint)uVar32 * 0x20);
          *(ushort *)puVar35 =
               ((ushort)*(byte *)(local_10 + iVar12) << 5 |
               (ushort)*(byte *)((uint)*(byte *)((uVar16 >> 6 & 0x1f) + iVar11 + (uint)uVar31 * 0x20
                                                ) + iVar13)) << 6 |
               (ushort)*(byte *)((uint)*(byte *)((*puVar35 & 0x1f) + iVar11 + (uint)uVar27 * 0x20) +
                                iVar14);
        }
        local_7c = local_7c + iVar20;
        local_78 = local_78 + iVar33;
        puVar35 = (uint *)((int)puVar35 + 2);
        break;
      default:
        goto switchD_006450d3_default;
      }
      uVar27 = *(ushort *)
                ((local_7c >> 0x13 & iVar5 * 2 | (local_78 >> 0x14 & uVar30) << (bVar26 & 0x1f)) +
                iVar6);
      if (uVar27 != uVar15) {
        uVar15 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar9) + sVar4;
        if (0x1f < uVar15) {
          uVar15 = 0x1f;
        }
        uVar32 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar8) + sVar2;
        if (0x1f < uVar32) {
          uVar32 = 0x1f;
        }
        uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar10) + sVar3;
        if (0x1f < uVar27) {
          uVar27 = 0x1f;
        }
        uVar30 = *puVar35 & 0xffff;
        local_4 = (uint)*(byte *)((uVar30 >> 0xb) + iVar11 + (uint)uVar15 * 0x20);
        *(ushort *)puVar35 =
             ((ushort)*(byte *)(local_4 + iVar12) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar30 >> 6 & 0x1f) + iVar11 + (uint)uVar32 * 0x20)
                              + iVar13)) << 6 |
             (ushort)*(byte *)((uint)*(byte *)((*puVar35 & 0x1f) + iVar11 + (uint)uVar27 * 0x20) +
                              iVar14);
      }
    }
  }
switchD_006450d3_default:
  return;
}


