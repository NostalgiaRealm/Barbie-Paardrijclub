
/* ==== FUN_007bc150 @ 007bc150 ==== 
 * signature: undefined __thiscall FUN_007bc150(void * this, int param_1, int param_2)
 * body: 007bc150-007bd390
 */

void __thiscall FUN_007bc150(void *this,int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  byte bVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint *puVar23;
  uint uVar24;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  
  iVar2 = *(int *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0x14);
  uVar4 = *(uint *)((int)this + 0x18);
  uVar5 = *(undefined4 *)((int)this + 0x1c);
  lVar26 = __ftol();
  lVar27 = __ftol();
  uVar16 = (int)lVar27 - (int)lVar26;
  if (uVar16 != 0) {
    uVar6 = *(uint *)((int)this + 0xc);
    local_48 = (uint)*(ushort *)((int)this + 0x20);
    local_40 = (uint)*(ushort *)((int)this + 0x24);
    local_44 = (uint)*(ushort *)((int)this + 0x22);
    local_38 = (uint)*(ushort *)((int)this + 0x28);
    local_3c = (uint)*(ushort *)((int)this + 0x26);
    puVar23 = (uint *)(*(int *)this + (int)lVar26 * 4);
    iVar21 = *(int *)(param_1 + 0x1c);
    local_34 = (uint)*(ushort *)((int)this + 0x2a);
    iVar10 = *(int *)(param_1 + 0x18);
    iVar19 = *(int *)(param_1 + 0x20);
    iVar7 = ((*(int *)(param_2 + 0x18) - iVar10) / (int)uVar16) * 8;
    iVar8 = ((*(int *)(param_2 + 0x1c) - iVar21) / (int)uVar16) * 8;
    puVar1 = puVar23 + (uVar16 & 0xfffffff8);
    iVar9 = ((*(int *)(param_2 + 0x20) - iVar19) / (int)uVar16) * 8;
    bVar15 = (byte)uVar5;
    iVar22 = iVar10 / (iVar19 >> 9) << 0x12;
    iVar25 = iVar21 / (iVar19 >> 9) << 0x12;
    while( true ) {
      if (puVar23 == puVar1) break;
      iVar10 = iVar10 + iVar7;
      iVar19 = iVar19 + iVar9;
      iVar21 = iVar21 + iVar8;
      iVar11 = (iVar10 / (iVar19 >> 9)) * 0x40000;
      iVar17 = iVar11 - iVar22 >> 3;
      iVar12 = (iVar21 / (iVar19 >> 9)) * 0x40000;
      iVar13 = iVar12 - iVar25 >> 3;
      uVar14 = *(uint *)((iVar22 >> 0x12 & iVar3 << 2 | (iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f))
                        + iVar2);
      if (uVar14 != uVar6) {
        uVar18 = *puVar23;
        uVar20 = ((int)((uVar14 >> 0x10) * local_48) >> 8) + local_3c;
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        uVar24 = ((int)((uVar14 >> 8 & 0xff) * local_44) >> 8) + local_38;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar14 = ((int)((uVar14 & 0xff) * local_40) >> 8) + local_34;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        *puVar23 = (((uVar18 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                   (uVar18 >> 8 & 0xff) + (uVar24 & 0xffff) >> 1) << 8 |
                   (uVar18 & 0xff) + (uVar14 & 0xffff) >> 1;
      }
      uVar14 = *(uint *)((iVar22 + iVar17 >> 0x12 & iVar3 << 2 |
                         (iVar25 + iVar13 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar2);
      if (uVar14 != uVar6) {
        uVar18 = puVar23[1];
        uVar20 = ((int)((uVar14 >> 0x10) * local_48) >> 8) + local_3c;
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        uVar24 = ((int)((uVar14 >> 8 & 0xff) * local_44) >> 8) + local_38;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar14 = ((int)((uVar14 & 0xff) * local_40) >> 8) + local_34;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        puVar23[1] = (((uVar18 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                     (uVar18 >> 8 & 0xff) + (uVar24 & 0xffff) >> 1) << 8 |
                     (uVar18 & 0xff) + (uVar14 & 0xffff) >> 1;
      }
      iVar22 = iVar22 + iVar17 + iVar17;
      iVar25 = iVar25 + iVar13 + iVar13;
      uVar14 = *(uint *)((iVar22 >> 0x12 & iVar3 << 2 | (iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f))
                        + iVar2);
      if (uVar14 != uVar6) {
        uVar18 = puVar23[2];
        uVar20 = ((int)((uVar14 >> 0x10) * local_48) >> 8) + local_3c;
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        uVar24 = ((int)((uVar14 >> 8 & 0xff) * local_44) >> 8) + local_38;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar14 = ((int)((uVar14 & 0xff) * local_40) >> 8) + local_34;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        puVar23[2] = (((uVar18 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                     (uVar18 >> 8 & 0xff) + (uVar24 & 0xffff) >> 1) << 8 |
                     (uVar18 & 0xff) + (uVar14 & 0xffff) >> 1;
      }
      iVar22 = iVar22 + iVar17;
      iVar25 = iVar25 + iVar13;
      uVar14 = *(uint *)((iVar22 >> 0x12 & iVar3 << 2 | (iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f))
                        + iVar2);
      if (uVar14 != uVar6) {
        uVar18 = puVar23[3];
        uVar20 = ((int)((uVar14 >> 0x10) * local_48) >> 8) + local_3c;
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        uVar24 = ((int)((uVar14 >> 8 & 0xff) * local_44) >> 8) + local_38;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar14 = ((int)((uVar14 & 0xff) * local_40) >> 8) + local_34;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        puVar23[3] = (((uVar18 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                     (uVar18 >> 8 & 0xff) + (uVar24 & 0xffff) >> 1) << 8 |
                     (uVar18 & 0xff) + (uVar14 & 0xffff) >> 1;
      }
      iVar22 = iVar22 + iVar17;
      iVar25 = iVar25 + iVar13;
      uVar14 = *(uint *)((iVar22 >> 0x12 & iVar3 << 2 | (iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f))
                        + iVar2);
      if (uVar14 != uVar6) {
        uVar18 = puVar23[4];
        uVar20 = ((int)((uVar14 >> 0x10) * local_48) >> 8) + local_3c;
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        uVar24 = ((int)((uVar14 >> 8 & 0xff) * local_44) >> 8) + local_38;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar14 = ((int)((uVar14 & 0xff) * local_40) >> 8) + local_34;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        puVar23[4] = (((uVar18 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                     (uVar18 >> 8 & 0xff) + (uVar24 & 0xffff) >> 1) << 8 |
                     (uVar18 & 0xff) + (uVar14 & 0xffff) >> 1;
      }
      iVar22 = iVar22 + iVar17;
      iVar25 = iVar25 + iVar13;
      uVar14 = *(uint *)((iVar22 >> 0x12 & iVar3 << 2 | (iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f))
                        + iVar2);
      if (uVar14 != uVar6) {
        uVar18 = puVar23[5];
        uVar20 = ((int)((uVar14 >> 0x10) * local_48) >> 8) + local_3c;
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        uVar24 = ((int)((uVar14 >> 8 & 0xff) * local_44) >> 8) + local_38;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar14 = ((int)((uVar14 & 0xff) * local_40) >> 8) + local_34;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        puVar23[5] = (((uVar18 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                     (uVar18 >> 8 & 0xff) + (uVar24 & 0xffff) >> 1) << 8 |
                     (uVar18 & 0xff) + (uVar14 & 0xffff) >> 1;
      }
      iVar22 = iVar22 + iVar17;
      iVar25 = iVar25 + iVar13;
      uVar14 = *(uint *)((iVar22 >> 0x12 & iVar3 << 2 | (iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f))
                        + iVar2);
      if (uVar14 != uVar6) {
        uVar18 = puVar23[6];
        uVar20 = ((int)((uVar14 >> 0x10) * local_48) >> 8) + local_3c;
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        uVar24 = ((int)((uVar14 >> 8 & 0xff) * local_44) >> 8) + local_38;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar14 = ((int)((uVar14 & 0xff) * local_40) >> 8) + local_34;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        puVar23[6] = (((uVar18 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                     (uVar18 >> 8 & 0xff) + (uVar24 & 0xffff) >> 1) << 8 |
                     (uVar18 & 0xff) + (uVar14 & 0xffff) >> 1;
      }
      uVar14 = *(uint *)((iVar17 + iVar22 >> 0x12 & iVar3 * 4 |
                         (iVar13 + iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar2);
      if (uVar14 != uVar6) {
        uVar18 = puVar23[7];
        uVar20 = ((int)((uVar14 >> 0x10) * local_48) >> 8) + local_3c;
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        uVar24 = ((int)((uVar14 >> 8 & 0xff) * local_44) >> 8) + local_38;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar14 = ((int)((uVar14 & 0xff) * local_40) >> 8) + local_34;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        puVar23[7] = (((uVar18 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                     (uVar18 >> 8 & 0xff) + (uVar24 & 0xffff) >> 1) << 8 |
                     (uVar18 & 0xff) + (uVar14 & 0xffff) >> 1;
      }
      puVar23 = puVar23 + 8;
      iVar22 = iVar11;
      iVar25 = iVar12;
    }
    uVar16 = uVar16 & 7;
    if (uVar16 != 0) {
      iVar19 = (int)(iVar19 + (iVar9 >> 3) * uVar16) >> 9;
      iVar10 = (((int)((iVar7 >> 3) * uVar16 + iVar10) / iVar19) * 0x40000 - iVar22) / (int)uVar16;
      iVar21 = (((int)((iVar8 >> 3) * uVar16 + iVar21) / iVar19) * 0x40000 - iVar25) / (int)uVar16;
      switch(uVar16) {
      case 7:
        uVar16 = *(uint *)((iVar22 >> 0x12 & iVar3 << 2 |
                           (iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar2);
        if (uVar16 != uVar6) {
          uVar14 = *puVar23;
          uVar18 = ((int)((uVar16 >> 0x10) * local_48) >> 8) + local_3c;
          if (0xff < (ushort)uVar18) {
            uVar18 = 0xff;
          }
          uVar20 = ((int)((uVar16 >> 8 & 0xff) * local_44) >> 8) + local_38;
          if (0xff < (ushort)uVar20) {
            uVar20 = 0xff;
          }
          uVar16 = ((int)((uVar16 & 0xff) * local_40) >> 8) + local_34;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          *puVar23 = (((uVar14 >> 0x10) + (uVar18 & 0xffff) >> 1) << 8 |
                     (uVar14 >> 8 & 0xff) + (uVar20 & 0xffff) >> 1) << 8 |
                     (uVar14 & 0xff) + (uVar16 & 0xffff) >> 1;
        }
        puVar23 = puVar23 + 1;
        iVar22 = iVar10 + iVar22;
        iVar25 = iVar21 + iVar25;
      case 6:
        uVar16 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 | (iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f)
                           ) + iVar2);
        if (uVar16 != uVar6) {
          uVar14 = *puVar23;
          uVar18 = ((int)((uVar16 >> 0x10) * local_48) >> 8) + local_3c;
          if (0xff < (ushort)uVar18) {
            uVar18 = 0xff;
          }
          uVar20 = ((int)((uVar16 >> 8 & 0xff) * local_44) >> 8) + local_38;
          if (0xff < (ushort)uVar20) {
            uVar20 = 0xff;
          }
          uVar16 = ((int)((uVar16 & 0xff) * local_40) >> 8) + local_34;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          *puVar23 = (((uVar14 >> 0x10) + (uVar18 & 0xffff) >> 1) << 8 |
                     (uVar14 >> 8 & 0xff) + (uVar20 & 0xffff) >> 1) << 8 |
                     (uVar14 & 0xff) + (uVar16 & 0xffff) >> 1;
        }
        iVar25 = iVar25 + iVar21;
        iVar22 = iVar22 + iVar10;
        puVar23 = puVar23 + 1;
      case 5:
        uVar16 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 | (iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f)
                           ) + iVar2);
        if (uVar16 != uVar6) {
          uVar14 = *puVar23;
          uVar18 = ((int)((uVar16 >> 0x10) * local_48) >> 8) + local_3c;
          if (0xff < (ushort)uVar18) {
            uVar18 = 0xff;
          }
          uVar20 = ((int)((uVar16 >> 8 & 0xff) * local_44) >> 8) + local_38;
          if (0xff < (ushort)uVar20) {
            uVar20 = 0xff;
          }
          uVar16 = ((int)((uVar16 & 0xff) * local_40) >> 8) + local_34;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          *puVar23 = (((uVar14 >> 0x10) + (uVar18 & 0xffff) >> 1) << 8 |
                     (uVar14 >> 8 & 0xff) + (uVar20 & 0xffff) >> 1) << 8 |
                     (uVar14 & 0xff) + (uVar16 & 0xffff) >> 1;
        }
        iVar22 = iVar22 + iVar10;
        iVar25 = iVar25 + iVar21;
        puVar23 = puVar23 + 1;
      case 4:
        uVar16 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 | (iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f)
                           ) + iVar2);
        if (uVar16 != uVar6) {
          uVar14 = *puVar23;
          uVar18 = ((int)((uVar16 >> 0x10) * local_48) >> 8) + local_3c;
          if (0xff < (ushort)uVar18) {
            uVar18 = 0xff;
          }
          uVar20 = ((int)((uVar16 >> 8 & 0xff) * local_44) >> 8) + local_38;
          if (0xff < (ushort)uVar20) {
            uVar20 = 0xff;
          }
          uVar16 = ((int)((uVar16 & 0xff) * local_40) >> 8) + local_34;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          *puVar23 = (((uVar14 >> 0x10) + (uVar18 & 0xffff) >> 1) << 8 |
                     (uVar14 >> 8 & 0xff) + (uVar20 & 0xffff) >> 1) << 8 |
                     (uVar14 & 0xff) + (uVar16 & 0xffff) >> 1;
        }
        iVar22 = iVar22 + iVar10;
        iVar25 = iVar25 + iVar21;
        puVar23 = puVar23 + 1;
      case 3:
        uVar16 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 | (iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f)
                           ) + iVar2);
        if (uVar16 != uVar6) {
          uVar14 = *puVar23;
          uVar18 = ((int)((uVar16 >> 0x10) * local_48) >> 8) + local_3c;
          if (0xff < (ushort)uVar18) {
            uVar18 = 0xff;
          }
          uVar20 = ((int)((uVar16 >> 8 & 0xff) * local_44) >> 8) + local_38;
          if (0xff < (ushort)uVar20) {
            uVar20 = 0xff;
          }
          uVar16 = ((int)((uVar16 & 0xff) * local_40) >> 8) + local_34;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          *puVar23 = (((uVar14 >> 0x10) + (uVar18 & 0xffff) >> 1) << 8 |
                     (uVar14 >> 8 & 0xff) + (uVar20 & 0xffff) >> 1) << 8 |
                     (uVar14 & 0xff) + (uVar16 & 0xffff) >> 1;
        }
        iVar22 = iVar22 + iVar10;
        iVar25 = iVar25 + iVar21;
        puVar23 = puVar23 + 1;
      case 2:
        uVar16 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 | (iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f)
                           ) + iVar2);
        if (uVar16 != uVar6) {
          uVar14 = *puVar23;
          uVar18 = ((int)((uVar16 >> 0x10) * local_48) >> 8) + local_3c;
          if (0xff < (ushort)uVar18) {
            uVar18 = 0xff;
          }
          uVar20 = ((int)((uVar16 >> 8 & 0xff) * local_44) >> 8) + local_38;
          if (0xff < (ushort)uVar20) {
            uVar20 = 0xff;
          }
          uVar16 = ((int)((uVar16 & 0xff) * local_40) >> 8) + local_34;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          *puVar23 = (((uVar14 >> 0x10) + (uVar18 & 0xffff) >> 1) << 8 |
                     (uVar14 >> 8 & 0xff) + (uVar20 & 0xffff) >> 1) << 8 |
                     (uVar14 & 0xff) + (uVar16 & 0xffff) >> 1;
        }
        iVar22 = iVar22 + iVar10;
        iVar25 = iVar25 + iVar21;
        puVar23 = puVar23 + 1;
      case 1:
        uVar4 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 | (iVar25 >> 0x14 & uVar4) << (bVar15 & 0x1f))
                         + iVar2);
        if (uVar4 != uVar6) {
          uVar16 = *puVar23;
          local_3c = ((int)((uVar4 >> 0x10) * local_48) >> 8) + local_3c;
          if (0xff < (ushort)local_3c) {
            local_3c = 0xff;
          }
          local_38 = ((int)((uVar4 >> 8 & 0xff) * local_44) >> 8) + local_38;
          if (0xff < (ushort)local_38) {
            local_38 = 0xff;
          }
          local_34 = ((int)((uVar4 & 0xff) * local_40) >> 8) + local_34;
          if (0xff < (ushort)local_34) {
            local_34 = 0xff;
          }
          *puVar23 = (((uVar16 >> 0x10) + (local_3c & 0xffff) >> 1) << 8 |
                     (uVar16 >> 8 & 0xff) + (local_38 & 0xffff) >> 1) << 8 |
                     (uVar16 & 0xff) + (local_34 & 0xffff) >> 1;
        }
      }
    }
  }
  return;
}


