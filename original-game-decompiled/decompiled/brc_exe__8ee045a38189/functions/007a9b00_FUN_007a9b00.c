
/* ==== FUN_007a9b00 @ 007a9b00 ==== 
 * signature: undefined __thiscall FUN_007a9b00(void * this, int param_1, uint param_2)
 * body: 007a9b00-007aa622
 */

void __thiscall FUN_007a9b00(void *this,int param_1,uint param_2)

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
  uint uVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  longlong lVar24;
  longlong lVar25;
  uint *local_4c;
  uint local_34;
  uint local_30;
  uint local_2c;
  
  iVar2 = *(int *)((int)this + 0x14);
  iVar3 = *(int *)((int)this + 0x10);
  uVar4 = *(uint *)((int)this + 0x18);
  uVar5 = *(undefined4 *)((int)this + 0x1c);
  lVar24 = __ftol();
  lVar25 = __ftol();
  uVar22 = (int)lVar25 - (int)lVar24;
  if (uVar22 != 0) {
    uVar6 = *(uint *)((int)this + 0xc);
    local_34 = (uint)*(ushort *)((int)this + 0x20);
    local_2c = (uint)*(ushort *)((int)this + 0x24);
    local_30 = (uint)*(ushort *)((int)this + 0x22);
    local_4c = (uint *)(*(int *)this + (int)lVar24 * 4);
    iVar18 = *(int *)(param_1 + 0x18);
    iVar16 = *(int *)(param_1 + 0x1c);
    iVar13 = *(int *)(param_1 + 0x20);
    iVar7 = ((*(int *)(param_2 + 0x18) - iVar18) / (int)uVar22) * 8;
    iVar8 = ((*(int *)(param_2 + 0x1c) - iVar16) / (int)uVar22) * 8;
    puVar1 = local_4c + (uVar22 & 0xfffffff8);
    iVar20 = ((*(int *)(param_2 + 0x20) - iVar13) / (int)uVar22) * 8;
    bVar12 = (byte)uVar5;
    iVar21 = iVar18 / (iVar13 >> 9) << 0x12;
    iVar23 = iVar16 / (iVar13 >> 9) << 0x12;
    while( true ) {
      if (local_4c == puVar1) break;
      iVar18 = iVar18 + iVar7;
      iVar16 = iVar16 + iVar8;
      iVar13 = iVar13 + iVar20;
      iVar9 = (iVar18 / (iVar13 >> 9)) * 0x40000;
      iVar15 = iVar9 - iVar21 >> 3;
      iVar10 = (iVar16 / (iVar13 >> 9)) * 0x40000;
      iVar19 = iVar10 - iVar23 >> 3;
      uVar11 = *(uint *)((iVar2 << 2 & iVar21 >> 0x12 | (iVar23 >> 0x14 & uVar4) << (bVar12 & 0x1f))
                        + iVar3);
      if (uVar11 != uVar6) {
        uVar14 = (uVar11 >> 0x10) + local_34;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar17 = (uVar11 >> 8 & 0xff) + local_30;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar11 = (uVar11 & 0xff) + local_2c;
        if (0xff < (ushort)uVar11) {
          uVar11 = 0xff;
        }
        *local_4c = ((uVar14 & 0xffff) << 8 | uVar17 & 0xffff) << 8 | uVar11 & 0xffff;
      }
      uVar11 = *(uint *)((iVar2 * 4 & iVar21 + iVar15 >> 0x12 |
                         (iVar23 + iVar19 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
      if (uVar11 != uVar6) {
        uVar14 = (uVar11 >> 0x10) + local_34;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar17 = (uVar11 >> 8 & 0xff) + local_30;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar11 = (uVar11 & 0xff) + local_2c;
        if (0xff < (ushort)uVar11) {
          uVar11 = 0xff;
        }
        local_4c[1] = ((uVar14 & 0xffff) << 8 | uVar17 & 0xffff) << 8 | uVar11 & 0xffff;
      }
      iVar21 = iVar21 + iVar15 + iVar15;
      iVar23 = iVar23 + iVar19 + iVar19;
      uVar11 = *(uint *)((iVar2 << 2 & iVar21 >> 0x12 | (iVar23 >> 0x14 & uVar4) << (bVar12 & 0x1f))
                        + iVar3);
      if (uVar11 != uVar6) {
        uVar14 = (uVar11 >> 0x10) + local_34;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar17 = (uVar11 >> 8 & 0xff) + local_30;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar11 = (uVar11 & 0xff) + local_2c;
        if (0xff < (ushort)uVar11) {
          uVar11 = 0xff;
        }
        local_4c[2] = ((uVar14 & 0xffff) << 8 | uVar17 & 0xffff) << 8 | uVar11 & 0xffff;
      }
      iVar21 = iVar21 + iVar15;
      iVar23 = iVar23 + iVar19;
      uVar11 = *(uint *)((iVar2 << 2 & iVar21 >> 0x12 | (iVar23 >> 0x14 & uVar4) << (bVar12 & 0x1f))
                        + iVar3);
      if (uVar11 != uVar6) {
        uVar14 = (uVar11 >> 0x10) + local_34;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar17 = (uVar11 >> 8 & 0xff) + local_30;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar11 = (uVar11 & 0xff) + local_2c;
        if (0xff < (ushort)uVar11) {
          uVar11 = 0xff;
        }
        local_4c[3] = ((uVar14 & 0xffff) << 8 | uVar17 & 0xffff) << 8 | uVar11 & 0xffff;
      }
      iVar21 = iVar21 + iVar15;
      iVar23 = iVar23 + iVar19;
      uVar11 = *(uint *)((iVar2 << 2 & iVar21 >> 0x12 | (iVar23 >> 0x14 & uVar4) << (bVar12 & 0x1f))
                        + iVar3);
      if (uVar11 != uVar6) {
        uVar14 = (uVar11 >> 0x10) + local_34;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar17 = (uVar11 >> 8 & 0xff) + local_30;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar11 = (uVar11 & 0xff) + local_2c;
        if (0xff < (ushort)uVar11) {
          uVar11 = 0xff;
        }
        local_4c[4] = ((uVar14 & 0xffff) << 8 | uVar17 & 0xffff) << 8 | uVar11 & 0xffff;
      }
      iVar21 = iVar21 + iVar15;
      iVar23 = iVar23 + iVar19;
      uVar11 = *(uint *)((iVar2 << 2 & iVar21 >> 0x12 | (iVar23 >> 0x14 & uVar4) << (bVar12 & 0x1f))
                        + iVar3);
      if (uVar11 != uVar6) {
        uVar14 = (uVar11 >> 0x10) + local_34;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar17 = (uVar11 >> 8 & 0xff) + local_30;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar11 = (uVar11 & 0xff) + local_2c;
        if (0xff < (ushort)uVar11) {
          uVar11 = 0xff;
        }
        local_4c[5] = ((uVar14 & 0xffff) << 8 | uVar17 & 0xffff) << 8 | uVar11 & 0xffff;
      }
      iVar21 = iVar21 + iVar15;
      iVar23 = iVar23 + iVar19;
      uVar11 = *(uint *)((iVar2 << 2 & iVar21 >> 0x12 | (iVar23 >> 0x14 & uVar4) << (bVar12 & 0x1f))
                        + iVar3);
      if (uVar11 != uVar6) {
        uVar14 = (uVar11 >> 0x10) + local_34;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        param_2 = (uVar11 >> 8 & 0xff) + local_30;
        if (0xff < (ushort)param_2) {
          param_2 = 0xff;
        }
        uVar11 = (uVar11 & 0xff) + local_2c;
        if (0xff < (ushort)uVar11) {
          uVar11 = 0xff;
        }
        local_4c[6] = ((uVar14 & 0xffff) << 8 | param_2 & 0xffff) << 8 | uVar11 & 0xffff;
      }
      uVar11 = *(uint *)((iVar15 + iVar21 >> 0x12 & iVar2 * 4 |
                         (iVar19 + iVar23 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
      if (uVar11 != uVar6) {
        uVar14 = (uVar11 >> 0x10) + local_34;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar17 = (uVar11 >> 8 & 0xff) + local_30;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar11 = (uVar11 & 0xff) + local_2c;
        if (0xff < (ushort)uVar11) {
          uVar11 = 0xff;
        }
        local_4c[7] = ((uVar14 & 0xffff) << 8 | uVar17 & 0xffff) << 8 | uVar11 & 0xffff;
      }
      local_4c = local_4c + 8;
      iVar21 = iVar9;
      iVar23 = iVar10;
    }
    uVar22 = uVar22 & 7;
    if (uVar22 != 0) {
      iVar13 = (int)(iVar13 + (iVar20 >> 3) * uVar22) >> 9;
      iVar18 = (((int)((iVar7 >> 3) * uVar22 + iVar18) / iVar13) * 0x40000 - iVar21) / (int)uVar22;
      iVar16 = (((int)((iVar8 >> 3) * uVar22 + iVar16) / iVar13) * 0x40000 - iVar23) / (int)uVar22;
      switch(uVar22) {
      case 7:
        uVar22 = *(uint *)((iVar2 << 2 & iVar21 >> 0x12 |
                           (iVar23 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
        if (uVar22 != uVar6) {
          uVar11 = (uVar22 >> 0x10) + local_34;
          if (0xff < (ushort)uVar11) {
            uVar11 = 0xff;
          }
          uVar14 = (uVar22 >> 8 & 0xff) + local_30;
          if (0xff < (ushort)uVar14) {
            uVar14 = 0xff;
          }
          uVar22 = (uVar22 & 0xff) + local_2c;
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          *local_4c = ((uVar11 & 0xffff) << 8 | uVar14 & 0xffff) << 8 | uVar22 & 0xffff;
        }
        iVar23 = iVar23 + iVar16;
        iVar21 = iVar18 + iVar21;
        local_4c = local_4c + 1;
      case 6:
        uVar22 = *(uint *)((iVar2 << 2 & iVar21 >> 0x12 |
                           (iVar23 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
        if (uVar22 != uVar6) {
          uVar11 = (uVar22 >> 0x10) + local_34;
          if (0xff < (ushort)uVar11) {
            uVar11 = 0xff;
          }
          uVar14 = (uVar22 >> 8 & 0xff) + local_30;
          if (0xff < (ushort)uVar14) {
            uVar14 = 0xff;
          }
          uVar22 = (uVar22 & 0xff) + local_2c;
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          *local_4c = ((uVar11 & 0xffff) << 8 | uVar14 & 0xffff) << 8 | uVar22 & 0xffff;
        }
        iVar21 = iVar21 + iVar18;
        iVar23 = iVar23 + iVar16;
        local_4c = local_4c + 1;
      case 5:
        uVar22 = *(uint *)((iVar2 * 4 & iVar21 >> 0x12 | (iVar23 >> 0x14 & uVar4) << (bVar12 & 0x1f)
                           ) + iVar3);
        if (uVar22 != uVar6) {
          uVar11 = (uVar22 >> 0x10) + local_34;
          if (0xff < (ushort)uVar11) {
            uVar11 = 0xff;
          }
          uVar14 = (uVar22 >> 8 & 0xff) + local_30;
          if (0xff < (ushort)uVar14) {
            uVar14 = 0xff;
          }
          uVar22 = (uVar22 & 0xff) + local_2c;
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          *local_4c = ((uVar11 & 0xffff) << 8 | uVar14 & 0xffff) << 8 | uVar22 & 0xffff;
        }
        iVar21 = iVar21 + iVar18;
        iVar23 = iVar23 + iVar16;
        local_4c = local_4c + 1;
      case 4:
        uVar22 = *(uint *)((iVar2 * 4 & iVar21 >> 0x12 | (iVar23 >> 0x14 & uVar4) << (bVar12 & 0x1f)
                           ) + iVar3);
        if (uVar22 != uVar6) {
          uVar11 = (uVar22 >> 0x10) + local_34;
          if (0xff < (ushort)uVar11) {
            uVar11 = 0xff;
          }
          uVar14 = (uVar22 >> 8 & 0xff) + local_30;
          if (0xff < (ushort)uVar14) {
            uVar14 = 0xff;
          }
          uVar22 = (uVar22 & 0xff) + local_2c;
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          *local_4c = ((uVar11 & 0xffff) << 8 | uVar14 & 0xffff) << 8 | uVar22 & 0xffff;
        }
        iVar21 = iVar21 + iVar18;
        iVar23 = iVar23 + iVar16;
        local_4c = local_4c + 1;
      case 3:
        uVar22 = *(uint *)((iVar2 * 4 & iVar21 >> 0x12 | (iVar23 >> 0x14 & uVar4) << (bVar12 & 0x1f)
                           ) + iVar3);
        if (uVar22 != uVar6) {
          uVar11 = (uVar22 >> 0x10) + local_34;
          if (0xff < (ushort)uVar11) {
            uVar11 = 0xff;
          }
          uVar14 = (uVar22 >> 8 & 0xff) + local_30;
          if (0xff < (ushort)uVar14) {
            uVar14 = 0xff;
          }
          uVar22 = (uVar22 & 0xff) + local_2c;
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          *local_4c = ((uVar11 & 0xffff) << 8 | uVar14 & 0xffff) << 8 | uVar22 & 0xffff;
        }
        iVar21 = iVar21 + iVar18;
        iVar23 = iVar23 + iVar16;
        local_4c = local_4c + 1;
      case 2:
        uVar22 = *(uint *)((iVar2 * 4 & iVar21 >> 0x12 | (iVar23 >> 0x14 & uVar4) << (bVar12 & 0x1f)
                           ) + iVar3);
        if (uVar22 != uVar6) {
          uVar11 = (uVar22 >> 0x10) + local_34;
          if (0xff < (ushort)uVar11) {
            uVar11 = 0xff;
          }
          uVar14 = (uVar22 >> 8 & 0xff) + local_30;
          if (0xff < (ushort)uVar14) {
            uVar14 = 0xff;
          }
          uVar22 = (uVar22 & 0xff) + local_2c;
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          *local_4c = ((uVar11 & 0xffff) << 8 | uVar14 & 0xffff) << 8 | uVar22 & 0xffff;
        }
        iVar23 = iVar23 + iVar16;
        iVar21 = iVar21 + iVar18;
        local_4c = local_4c + 1;
      case 1:
        uVar4 = *(uint *)((iVar2 * 4 & iVar21 >> 0x12 | (iVar23 >> 0x14 & uVar4) << (bVar12 & 0x1f))
                         + iVar3);
        if (uVar4 != uVar6) {
          local_34 = (uVar4 >> 0x10) + local_34;
          if (0xff < (ushort)local_34) {
            local_34 = 0xff;
          }
          local_30 = (uVar4 >> 8 & 0xff) + local_30;
          if (0xff < (ushort)local_30) {
            local_30 = 0xff;
          }
          local_2c = (uVar4 & 0xff) + local_2c;
          if (0xff < (ushort)local_2c) {
            local_2c = 0xff;
          }
          *local_4c = ((local_34 & 0xffff) << 8 | local_30 & 0xffff) << 8 | local_2c & 0xffff;
        }
      }
    }
  }
  return;
}


