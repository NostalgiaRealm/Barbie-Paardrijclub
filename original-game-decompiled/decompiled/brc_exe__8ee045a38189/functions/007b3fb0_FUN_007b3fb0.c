
/* ==== FUN_007b3fb0 @ 007b3fb0 ==== 
 * signature: undefined __thiscall FUN_007b3fb0(void * this, int param_1, int param_2)
 * body: 007b3fb0-007b55f8
 */

void __thiscall FUN_007b3fb0(void *this,int param_1,int param_2)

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
  int iVar11;
  uint uVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint *puVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  
  iVar25 = *(int *)((int)this + 0x10);
  iVar2 = *(int *)((int)this + 0x14);
  uVar3 = *(uint *)((int)this + 0x18);
  uVar4 = *(undefined4 *)((int)this + 0x1c);
  lVar26 = __ftol();
  lVar27 = __ftol();
  uVar22 = (int)lVar27 - (int)lVar26;
  if (uVar22 != 0) {
    uVar5 = *(uint *)((int)this + 0xc);
    local_54 = (uint)*(ushort *)((int)this + 0x22);
    local_48 = (uint)*(ushort *)((int)this + 0x28);
    local_58 = (uint)*(ushort *)((int)this + 0x20);
    local_3c = (uint)*(ushort *)((int)this + 0x2e);
    local_50 = (uint)*(ushort *)((int)this + 0x24);
    local_4c = (uint)*(ushort *)((int)this + 0x26);
    local_44 = (uint)*(ushort *)((int)this + 0x2a);
    local_40 = (uint)*(ushort *)((int)this + 0x2c);
    puVar20 = (uint *)(*(int *)this + (int)lVar26 * 4);
    local_38 = (uint)*(ushort *)((int)this + 0x30);
    iVar8 = *(int *)(param_1 + 0x18);
    local_34 = (uint)*(ushort *)((int)this + 0x32);
    iVar18 = *(int *)(param_1 + 0x1c);
    iVar15 = *(int *)(param_1 + 0x20);
    iVar6 = ((*(int *)(param_2 + 0x18) - iVar8) / (int)uVar22) * 8;
    iVar7 = ((*(int *)(param_2 + 0x1c) - iVar18) / (int)uVar22) * 8;
    puVar1 = puVar20 + (uVar22 & 0xfffffff8);
    iVar14 = ((*(int *)(param_2 + 0x20) - iVar15) / (int)uVar22) * 8;
    bVar13 = (byte)uVar4;
    param_1 = iVar8 / (iVar15 >> 9) << 0x12;
    iVar21 = iVar18 / (iVar15 >> 9) << 0x12;
    while( true ) {
      if (puVar20 == puVar1) break;
      iVar18 = iVar18 + iVar7;
      iVar8 = iVar8 + iVar6;
      iVar15 = iVar15 + iVar14;
      iVar9 = (iVar8 / (iVar15 >> 9)) * 0x40000;
      iVar10 = (iVar18 / (iVar15 >> 9)) * 0x40000;
      iVar16 = iVar10 - iVar21 >> 3;
      iVar11 = iVar9 - param_1 >> 3;
      uVar19 = *(uint *)((iVar2 << 2 & param_1 >> 0x12 | (iVar21 >> 0x14 & uVar3) << (bVar13 & 0x1f)
                         ) + iVar25);
      if (uVar19 != uVar5) {
        uVar17 = ((int)((uVar19 >> 0x10) * local_58) >> 8) + local_4c;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar12 = ((int)((uVar19 >> 8 & 0xff) * local_54) >> 8) + local_48;
        if (0xff < (ushort)uVar12) {
          uVar12 = 0xff;
        }
        uVar19 = ((int)((uVar19 & 0xff) * local_50) >> 8) + local_44;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        iVar23 = 0x100 - local_40;
        *puVar20 = (((int)((uVar17 & 0xffff) * iVar23 + local_3c * local_40) >> 8 & 0xffffU) << 8 |
                   (int)((uVar12 & 0xffff) * iVar23 + local_38 * local_40) >> 8 & 0xffffU) << 8 |
                   (int)((uVar19 & 0xffff) * iVar23 + local_34 * local_40) >> 8 & 0xffffU;
      }
      uVar19 = *(uint *)((iVar2 * 4 & param_1 + iVar11 >> 0x12 |
                         (iVar21 + iVar16 >> 0x14 & uVar3) << (bVar13 & 0x1f)) + iVar25);
      if (uVar19 != uVar5) {
        uVar17 = ((int)((uVar19 >> 0x10) * local_58) >> 8) + local_4c;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar12 = ((int)((uVar19 >> 8 & 0xff) * local_54) >> 8) + local_48;
        if (0xff < (ushort)uVar12) {
          uVar12 = 0xff;
        }
        uVar19 = ((int)((uVar19 & 0xff) * local_50) >> 8) + local_44;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        iVar23 = 0x100 - local_40;
        puVar20[1] = (((int)((uVar17 & 0xffff) * iVar23 + local_3c * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar12 & 0xffff) * iVar23 + local_38 * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar19 & 0xffff) * iVar23 + local_34 * local_40) >> 8 & 0xffffU;
      }
      iVar23 = param_1 + iVar11 + iVar11;
      iVar21 = iVar21 + iVar16 + iVar16;
      uVar19 = *(uint *)((iVar2 * 4 & iVar23 >> 0x12 | (iVar21 >> 0x14 & uVar3) << (bVar13 & 0x1f))
                        + iVar25);
      if (uVar19 != uVar5) {
        uVar17 = ((int)((uVar19 >> 0x10) * local_58) >> 8) + local_4c;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar12 = ((int)((uVar19 >> 8 & 0xff) * local_54) >> 8) + local_48;
        if (0xff < (ushort)uVar12) {
          uVar12 = 0xff;
        }
        uVar19 = ((int)((uVar19 & 0xff) * local_50) >> 8) + local_44;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        iVar24 = 0x100 - local_40;
        puVar20[2] = (((int)((uVar17 & 0xffff) * iVar24 + local_3c * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar12 & 0xffff) * iVar24 + local_38 * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar19 & 0xffff) * iVar24 + local_34 * local_40) >> 8 & 0xffffU;
      }
      iVar23 = iVar23 + iVar11;
      iVar21 = iVar21 + iVar16;
      uVar19 = *(uint *)((iVar2 * 4 & iVar23 >> 0x12 | (iVar21 >> 0x14 & uVar3) << (bVar13 & 0x1f))
                        + iVar25);
      if (uVar19 != uVar5) {
        uVar17 = ((int)((uVar19 >> 0x10) * local_58) >> 8) + local_4c;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar12 = ((int)((uVar19 >> 8 & 0xff) * local_54) >> 8) + local_48;
        if (0xff < (ushort)uVar12) {
          uVar12 = 0xff;
        }
        uVar19 = ((int)((uVar19 & 0xff) * local_50) >> 8) + local_44;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        iVar24 = 0x100 - local_40;
        puVar20[3] = (((int)((uVar17 & 0xffff) * iVar24 + local_3c * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar12 & 0xffff) * iVar24 + local_38 * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar19 & 0xffff) * iVar24 + local_34 * local_40) >> 8 & 0xffffU;
      }
      iVar23 = iVar23 + iVar11;
      iVar21 = iVar21 + iVar16;
      uVar19 = *(uint *)((iVar2 * 4 & iVar23 >> 0x12 | (iVar21 >> 0x14 & uVar3) << (bVar13 & 0x1f))
                        + iVar25);
      if (uVar19 != uVar5) {
        uVar17 = ((int)((uVar19 >> 0x10) * local_58) >> 8) + local_4c;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar12 = ((int)((uVar19 >> 8 & 0xff) * local_54) >> 8) + local_48;
        if (0xff < (ushort)uVar12) {
          uVar12 = 0xff;
        }
        uVar19 = ((int)((uVar19 & 0xff) * local_50) >> 8) + local_44;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        iVar24 = 0x100 - local_40;
        puVar20[4] = (((int)((uVar17 & 0xffff) * iVar24 + local_3c * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar12 & 0xffff) * iVar24 + local_38 * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar19 & 0xffff) * iVar24 + local_34 * local_40) >> 8 & 0xffffU;
      }
      iVar23 = iVar23 + iVar11;
      iVar21 = iVar21 + iVar16;
      uVar19 = *(uint *)((iVar2 * 4 & iVar23 >> 0x12 | (iVar21 >> 0x14 & uVar3) << (bVar13 & 0x1f))
                        + iVar25);
      if (uVar19 != uVar5) {
        uVar17 = ((int)((uVar19 >> 0x10) * local_58) >> 8) + local_4c;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar12 = ((int)((uVar19 >> 8 & 0xff) * local_54) >> 8) + local_48;
        if (0xff < (ushort)uVar12) {
          uVar12 = 0xff;
        }
        uVar19 = ((int)((uVar19 & 0xff) * local_50) >> 8) + local_44;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        iVar24 = 0x100 - local_40;
        puVar20[5] = (((int)((uVar17 & 0xffff) * iVar24 + local_3c * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar12 & 0xffff) * iVar24 + local_38 * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar19 & 0xffff) * iVar24 + local_34 * local_40) >> 8 & 0xffffU;
      }
      iVar23 = iVar23 + iVar11;
      iVar21 = iVar21 + iVar16;
      uVar19 = *(uint *)((iVar2 * 4 & iVar23 >> 0x12 | (iVar21 >> 0x14 & uVar3) << (bVar13 & 0x1f))
                        + iVar25);
      if (uVar19 != uVar5) {
        uVar17 = ((int)((uVar19 >> 0x10) * local_58) >> 8) + local_4c;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar12 = ((int)((uVar19 >> 8 & 0xff) * local_54) >> 8) + local_48;
        if (0xff < (ushort)uVar12) {
          uVar12 = 0xff;
        }
        uVar19 = ((int)((uVar19 & 0xff) * local_50) >> 8) + local_44;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        iVar24 = 0x100 - local_40;
        puVar20[6] = (((int)((uVar17 & 0xffff) * iVar24 + local_3c * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar12 & 0xffff) * iVar24 + local_38 * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar19 & 0xffff) * iVar24 + local_34 * local_40) >> 8 & 0xffffU;
      }
      uVar19 = *(uint *)((iVar11 + iVar23 >> 0x12 & iVar2 * 4 |
                         (iVar16 + iVar21 >> 0x14 & uVar3) << (bVar13 & 0x1f)) + iVar25);
      if (uVar19 != uVar5) {
        uVar17 = ((int)((uVar19 >> 0x10) * local_58) >> 8) + local_4c;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar12 = ((int)((uVar19 >> 8 & 0xff) * local_54) >> 8) + local_48;
        if (0xff < (ushort)uVar12) {
          uVar12 = 0xff;
        }
        uVar19 = ((int)((uVar19 & 0xff) * local_50) >> 8) + local_44;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        iVar21 = 0x100 - local_40;
        puVar20[7] = (((int)((uVar17 & 0xffff) * iVar21 + local_3c * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar12 & 0xffff) * iVar21 + local_38 * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar19 & 0xffff) * iVar21 + local_34 * local_40) >> 8 & 0xffffU;
      }
      puVar20 = puVar20 + 8;
      param_1 = iVar9;
      iVar21 = iVar10;
    }
    uVar22 = uVar22 & 7;
    if (uVar22 != 0) {
      iVar15 = (int)(iVar15 + (iVar14 >> 3) * uVar22) >> 9;
      iVar8 = (((int)((iVar6 >> 3) * uVar22 + iVar8) / iVar15) * 0x40000 - param_1) / (int)uVar22;
      iVar18 = (((int)((iVar7 >> 3) * uVar22 + iVar18) / iVar15) * 0x40000 - iVar21) / (int)uVar22;
      switch(uVar22) {
      case 7:
        uVar22 = *(uint *)((iVar2 * 4 & param_1 >> 0x12 |
                           (iVar21 >> 0x14 & uVar3) << (bVar13 & 0x1f)) + iVar25);
        if (uVar22 != uVar5) {
          uVar19 = ((int)((uVar22 >> 0x10) * local_58) >> 8) + local_4c;
          if (0xff < (ushort)uVar19) {
            uVar19 = 0xff;
          }
          uVar17 = ((int)((uVar22 >> 8 & 0xff) * local_54) >> 8) + local_48;
          if (0xff < (ushort)uVar17) {
            uVar17 = 0xff;
          }
          uVar22 = ((int)((uVar22 & 0xff) * local_50) >> 8) + local_44;
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          iVar15 = 0x100 - local_40;
          *puVar20 = (((int)((uVar19 & 0xffff) * iVar15 + local_3c * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar17 & 0xffff) * iVar15 + local_38 * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar22 & 0xffff) * iVar15 + local_34 * local_40) >> 8 & 0xffffU;
        }
        param_1 = iVar8 + param_1;
        iVar21 = iVar21 + iVar18;
        puVar20 = puVar20 + 1;
      case 6:
        uVar22 = *(uint *)((iVar2 * 4 & param_1 >> 0x12 |
                           (iVar21 >> 0x14 & uVar3) << (bVar13 & 0x1f)) + iVar25);
        if (uVar22 != uVar5) {
          uVar19 = ((int)((uVar22 >> 0x10) * local_58) >> 8) + local_4c;
          if (0xff < (ushort)uVar19) {
            uVar19 = 0xff;
          }
          uVar17 = ((int)((uVar22 >> 8 & 0xff) * local_54) >> 8) + local_48;
          if (0xff < (ushort)uVar17) {
            uVar17 = 0xff;
          }
          uVar22 = ((int)((uVar22 & 0xff) * local_50) >> 8) + local_44;
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          iVar15 = 0x100 - local_40;
          *puVar20 = (((int)((uVar19 & 0xffff) * iVar15 + local_3c * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar17 & 0xffff) * iVar15 + local_38 * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar22 & 0xffff) * iVar15 + local_34 * local_40) >> 8 & 0xffffU;
        }
        param_1 = param_1 + iVar8;
        iVar21 = iVar21 + iVar18;
        puVar20 = puVar20 + 1;
      case 5:
        uVar22 = *(uint *)((iVar2 * 4 & param_1 >> 0x12 |
                           (iVar21 >> 0x14 & uVar3) << (bVar13 & 0x1f)) + iVar25);
        if (uVar22 != uVar5) {
          uVar19 = ((int)((uVar22 >> 0x10) * local_58) >> 8) + local_4c;
          if (0xff < (ushort)uVar19) {
            uVar19 = 0xff;
          }
          uVar17 = ((int)((uVar22 >> 8 & 0xff) * local_54) >> 8) + local_48;
          if (0xff < (ushort)uVar17) {
            uVar17 = 0xff;
          }
          uVar22 = ((int)((uVar22 & 0xff) * local_50) >> 8) + local_44;
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          iVar15 = 0x100 - local_40;
          *puVar20 = (((int)((uVar19 & 0xffff) * iVar15 + local_3c * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar17 & 0xffff) * iVar15 + local_38 * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar22 & 0xffff) * iVar15 + local_34 * local_40) >> 8 & 0xffffU;
        }
        param_1 = param_1 + iVar8;
        iVar21 = iVar21 + iVar18;
        puVar20 = puVar20 + 1;
      case 4:
        uVar22 = *(uint *)((iVar2 * 4 & param_1 >> 0x12 |
                           (iVar21 >> 0x14 & uVar3) << (bVar13 & 0x1f)) + iVar25);
        if (uVar22 != uVar5) {
          uVar19 = ((int)((uVar22 >> 0x10) * local_58) >> 8) + local_4c;
          if (0xff < (ushort)uVar19) {
            uVar19 = 0xff;
          }
          uVar17 = ((int)((uVar22 >> 8 & 0xff) * local_54) >> 8) + local_48;
          if (0xff < (ushort)uVar17) {
            uVar17 = 0xff;
          }
          uVar22 = ((int)((uVar22 & 0xff) * local_50) >> 8) + local_44;
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          iVar15 = 0x100 - local_40;
          *puVar20 = (((int)((uVar19 & 0xffff) * iVar15 + local_3c * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar17 & 0xffff) * iVar15 + local_38 * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar22 & 0xffff) * iVar15 + local_34 * local_40) >> 8 & 0xffffU;
        }
        param_1 = param_1 + iVar8;
        iVar21 = iVar21 + iVar18;
        puVar20 = puVar20 + 1;
      case 3:
        uVar22 = *(uint *)((iVar2 * 4 & param_1 >> 0x12 |
                           (iVar21 >> 0x14 & uVar3) << (bVar13 & 0x1f)) + iVar25);
        if (uVar22 != uVar5) {
          uVar19 = ((int)((uVar22 >> 0x10) * local_58) >> 8) + local_4c;
          if (0xff < (ushort)uVar19) {
            uVar19 = 0xff;
          }
          uVar17 = ((int)((uVar22 >> 8 & 0xff) * local_54) >> 8) + local_48;
          if (0xff < (ushort)uVar17) {
            uVar17 = 0xff;
          }
          uVar22 = ((int)((uVar22 & 0xff) * local_50) >> 8) + local_44;
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          iVar15 = 0x100 - local_40;
          *puVar20 = (((int)((uVar19 & 0xffff) * iVar15 + local_3c * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar17 & 0xffff) * iVar15 + local_38 * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar22 & 0xffff) * iVar15 + local_34 * local_40) >> 8 & 0xffffU;
        }
        param_1 = param_1 + iVar8;
        iVar21 = iVar21 + iVar18;
        puVar20 = puVar20 + 1;
      case 2:
        uVar22 = *(uint *)((iVar2 * 4 & param_1 >> 0x12 |
                           (iVar21 >> 0x14 & uVar3) << (bVar13 & 0x1f)) + iVar25);
        if (uVar22 != uVar5) {
          uVar19 = ((int)((uVar22 >> 0x10) * local_58) >> 8) + local_4c;
          if (0xff < (ushort)uVar19) {
            uVar19 = 0xff;
          }
          uVar17 = ((int)((uVar22 >> 8 & 0xff) * local_54) >> 8) + local_48;
          if (0xff < (ushort)uVar17) {
            uVar17 = 0xff;
          }
          uVar22 = ((int)((uVar22 & 0xff) * local_50) >> 8) + local_44;
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          iVar15 = 0x100 - local_40;
          *puVar20 = (((int)((uVar19 & 0xffff) * iVar15 + local_3c * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar17 & 0xffff) * iVar15 + local_38 * local_40) >> 8 & 0xffffU) << 8
                     | (int)((uVar22 & 0xffff) * iVar15 + local_34 * local_40) >> 8 & 0xffffU;
        }
        param_1 = param_1 + iVar8;
        iVar21 = iVar21 + iVar18;
        puVar20 = puVar20 + 1;
      case 1:
        uVar3 = *(uint *)((iVar2 << 2 & param_1 >> 0x12 |
                          (iVar21 >> 0x14 & uVar3) << (bVar13 & 0x1f)) + iVar25);
        if (uVar3 != uVar5) {
          local_4c = ((int)((uVar3 >> 0x10) * local_58) >> 8) + local_4c;
          if (0xff < (ushort)local_4c) {
            local_4c = 0xff;
          }
          local_48 = ((int)((uVar3 >> 8 & 0xff) * local_54) >> 8) + local_48;
          if (0xff < (ushort)local_48) {
            local_48 = 0xff;
          }
          local_44 = ((int)((uVar3 & 0xff) * local_50) >> 8) + local_44;
          if (0xff < (ushort)local_44) {
            local_44 = 0xff;
          }
          iVar25 = 0x100 - local_40;
          *puVar20 = (((int)((local_4c & 0xffff) * iVar25 + local_3c * local_40) >> 8 & 0xffffU) <<
                      8 | (int)((local_48 & 0xffff) * iVar25 + local_38 * local_40) >> 8 & 0xffffU)
                     << 8 | (int)((local_44 & 0xffff) * iVar25 + local_34 * local_40) >> 8 & 0xffffU
          ;
        }
      }
    }
  }
  return;
}


