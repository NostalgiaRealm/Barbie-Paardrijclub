
/* ==== FUN_005fda70 @ 005fda70 ==== 
 * signature: undefined __thiscall FUN_005fda70(void * this, int param_1, int param_2)
 * body: 005fda70-005ff245
 */

void __thiscall FUN_005fda70(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  byte bVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  longlong lVar35;
  longlong lVar36;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  ushort *local_70;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_14;
  
  iVar3 = *(int *)((int)this + 0x10);
  iVar4 = *(int *)((int)this + 0xc);
  uVar26 = *(uint *)((int)this + 0x14);
  uVar5 = *(undefined4 *)((int)this + 0x18);
  lVar35 = __ftol();
  lVar36 = __ftol();
  uVar9 = (int)lVar36 - (int)lVar35;
  if (uVar9 != 0) {
    iVar33 = *(int *)(param_1 + 0x24);
    iVar34 = *(int *)(param_1 + 0x28);
    iVar31 = *(int *)(param_1 + 0x2c);
    iVar32 = *(int *)(param_1 + 0x30);
    local_80 = *(int *)(param_1 + 0x34);
    local_7c = *(int *)(param_1 + 0x38);
    iVar10 = (*(int *)(param_2 + 0x24) - iVar33) / (int)uVar9;
    iVar11 = (*(int *)(param_2 + 0x28) - iVar34) / (int)uVar9;
    iVar12 = (*(int *)(param_2 + 0x2c) - iVar31) / (int)uVar9;
    iVar13 = (*(int *)(param_2 + 0x30) - iVar32) / (int)uVar9;
    iVar14 = (*(int *)(param_2 + 0x34) - local_80) / (int)uVar9;
    iVar15 = (*(int *)(param_2 + 0x38) - local_7c) / (int)uVar9;
    iVar6 = *(int *)((int)this + 0x1c);
    iVar7 = *(int *)((int)this + 0x20);
    iVar8 = *(int *)((int)this + 0x24);
    local_70 = (ushort *)(*(int *)this + (int)lVar35 * 2);
    iVar19 = *(int *)(param_1 + 0x18);
    iVar30 = *(int *)(param_1 + 0x1c);
    iVar28 = *(int *)(param_1 + 0x20);
    iVar16 = ((*(int *)(param_2 + 0x18) - iVar19) / (int)uVar9) * 8;
    iVar17 = ((*(int *)(param_2 + 0x1c) - iVar30) / (int)uVar9) * 8;
    iVar18 = ((*(int *)(param_2 + 0x20) - iVar28) / (int)uVar9) * 8;
    puVar1 = local_70 + (uVar9 & 0xfffffff8);
    bVar27 = (byte)uVar5;
    local_78 = iVar19 / (iVar28 >> 9) << 0x12;
    local_74 = iVar30 / (iVar28 >> 9) << 0x12;
    while( true ) {
      if (local_70 == puVar1) break;
      iVar19 = iVar19 + iVar16;
      iVar30 = iVar30 + iVar17;
      iVar28 = iVar28 + iVar18;
      iVar20 = (iVar19 / (iVar28 >> 9)) * 0x40000;
      iVar21 = (iVar30 / (iVar28 >> 9)) * 0x40000;
      iVar22 = iVar20 - local_78 >> 3;
      iVar23 = iVar21 - local_74 >> 3;
      uVar2 = *(ushort *)
               ((local_78 >> 0x13 & iVar3 * 2 | (local_74 >> 0x14 & uVar26) << (bVar27 & 0x1f)) +
               iVar4);
      local_28 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_14 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
               (iVar32 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_28 = local_28 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      local_14 = local_14 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      *local_70 = ((ushort)*(byte *)((uVar24 & 0xffff) + iVar6) << 5 |
                  (ushort)*(byte *)((local_28 & 0xffff) + iVar7)) << 6 |
                  (ushort)*(byte *)((local_14 & 0xffff) + iVar8);
      uVar2 = *(ushort *)
               ((local_78 + iVar22 >> 0x13 & iVar3 * 2 |
                (local_74 + iVar23 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4);
      local_28 = (uint)(byte)(&DAT_00818f58)
                             [(iVar34 + iVar11 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_14 = (uint)(byte)(&DAT_00818f58)[(iVar31 + iVar12 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(iVar33 + iVar10 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)]
               + (iVar32 + iVar13 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_28 = local_28 + (local_80 + iVar14 >> 0x10);
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      local_14 = local_14 + (local_7c + iVar15 >> 0x10);
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      iVar31 = iVar31 + iVar12 + iVar12;
      local_70[1] = ((ushort)*(byte *)((uVar24 & 0xffff) + iVar6) << 5 |
                    (ushort)*(byte *)((local_28 & 0xffff) + iVar7)) << 6 |
                    (ushort)*(byte *)((local_14 & 0xffff) + iVar8);
      iVar34 = iVar34 + iVar11 + iVar11;
      iVar33 = iVar33 + iVar10 + iVar10;
      local_80 = local_80 + iVar14 + iVar14;
      iVar32 = iVar32 + iVar13 + iVar13;
      local_7c = local_7c + iVar15 + iVar15;
      iVar25 = local_78 + iVar22 + iVar22;
      iVar29 = local_74 + iVar23 + iVar23;
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4)
      ;
      local_28 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_14 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
               (iVar32 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_28 = local_28 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      local_14 = local_14 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      iVar31 = iVar31 + iVar12;
      local_70[2] = ((ushort)*(byte *)((uVar24 & 0xffff) + iVar6) << 5 |
                    (ushort)*(byte *)((local_28 & 0xffff) + iVar7)) << 6 |
                    (ushort)*(byte *)((local_14 & 0xffff) + iVar8);
      iVar34 = iVar34 + iVar11;
      iVar33 = iVar33 + iVar10;
      local_80 = local_80 + iVar14;
      iVar32 = iVar32 + iVar13;
      local_7c = local_7c + iVar15;
      iVar25 = iVar25 + iVar22;
      iVar29 = iVar29 + iVar23;
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4)
      ;
      local_28 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_14 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
               (iVar32 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_28 = local_28 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      local_14 = local_14 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      iVar31 = iVar31 + iVar12;
      local_70[3] = ((ushort)*(byte *)((uVar24 & 0xffff) + iVar6) << 5 |
                    (ushort)*(byte *)((local_28 & 0xffff) + iVar7)) << 6 |
                    (ushort)*(byte *)((local_14 & 0xffff) + iVar8);
      iVar34 = iVar34 + iVar11;
      iVar33 = iVar33 + iVar10;
      local_80 = local_80 + iVar14;
      iVar32 = iVar32 + iVar13;
      local_7c = local_7c + iVar15;
      iVar25 = iVar25 + iVar22;
      iVar29 = iVar29 + iVar23;
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4)
      ;
      local_28 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_14 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
               (iVar32 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_28 = local_28 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      local_14 = local_14 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      iVar31 = iVar31 + iVar12;
      local_70[4] = ((ushort)*(byte *)((uVar24 & 0xffff) + iVar6) << 5 |
                    (ushort)*(byte *)((local_28 & 0xffff) + iVar7)) << 6 |
                    (ushort)*(byte *)((local_14 & 0xffff) + iVar8);
      iVar34 = iVar34 + iVar11;
      iVar33 = iVar33 + iVar10;
      local_80 = local_80 + iVar14;
      iVar32 = iVar32 + iVar13;
      local_7c = local_7c + iVar15;
      iVar25 = iVar25 + iVar22;
      iVar29 = iVar29 + iVar23;
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4)
      ;
      local_28 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_14 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
               (iVar32 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_28 = local_28 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      local_14 = local_14 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      iVar31 = iVar31 + iVar12;
      local_70[5] = ((ushort)*(byte *)((uVar24 & 0xffff) + iVar6) << 5 |
                    (ushort)*(byte *)((local_28 & 0xffff) + iVar7)) << 6 |
                    (ushort)*(byte *)((local_14 & 0xffff) + iVar8);
      iVar34 = iVar34 + iVar11;
      iVar33 = iVar33 + iVar10;
      local_80 = local_80 + iVar14;
      iVar32 = iVar32 + iVar13;
      local_7c = local_7c + iVar15;
      iVar25 = iVar25 + iVar22;
      iVar29 = iVar29 + iVar23;
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar3 * 2 | (iVar29 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4)
      ;
      local_28 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_14 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
               (iVar32 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_28 = local_28 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      local_14 = local_14 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      iVar31 = iVar31 + iVar12;
      local_70[6] = ((ushort)*(byte *)((uVar24 & 0xffff) + iVar6) << 5 |
                    (ushort)*(byte *)((local_28 & 0xffff) + iVar7)) << 6 |
                    (ushort)*(byte *)((local_14 & 0xffff) + iVar8);
      iVar34 = iVar34 + iVar11;
      iVar33 = iVar33 + iVar10;
      local_80 = local_80 + iVar14;
      iVar32 = iVar32 + iVar13;
      local_7c = local_7c + iVar15;
      uVar2 = *(ushort *)
               ((iVar22 + iVar25 >> 0x13 & iVar3 * 2 |
                (iVar29 + iVar23 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4);
      local_28 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_14 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
               (iVar32 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_28 = local_28 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      local_14 = local_14 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      iVar33 = iVar33 + iVar10;
      local_70[7] = ((ushort)*(byte *)((uVar24 & 0xffff) + iVar6) << 5 |
                    (ushort)*(byte *)((local_28 & 0xffff) + iVar7)) << 6 |
                    (ushort)*(byte *)((local_14 & 0xffff) + iVar8);
      iVar34 = iVar34 + iVar11;
      iVar31 = iVar31 + iVar12;
      iVar32 = iVar32 + iVar13;
      local_80 = local_80 + iVar14;
      local_7c = local_7c + iVar15;
      local_70 = local_70 + 8;
      local_78 = iVar20;
      local_74 = iVar21;
    }
    uVar9 = uVar9 & 7;
    if (uVar9 != 0) {
      iVar28 = (int)(iVar28 + (iVar18 >> 3) * uVar9) >> 9;
      iVar19 = (((int)((iVar16 >> 3) * uVar9 + iVar19) / iVar28) * 0x40000 - local_78) / (int)uVar9;
      iVar30 = (((int)((iVar17 >> 3) * uVar9 + iVar30) / iVar28) * 0x40000 - local_74) / (int)uVar9;
      switch(uVar9) {
      case 1:
        break;
      case 7:
        uVar2 = *(ushort *)
                 ((local_78 >> 0x13 & iVar3 * 2 | (local_74 >> 0x14 & uVar26) << (bVar27 & 0x1f)) +
                 iVar4);
        local_24 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_14 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
        uVar9 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
                (iVar32 >> 0x10);
        if (0x1f < (ushort)uVar9) {
          uVar9 = 0x1f;
        }
        local_24 = local_24 + (local_80 >> 0x10);
        if (0x1f < (ushort)local_24) {
          local_24 = 0x1f;
        }
        local_14 = local_14 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_14) {
          local_14 = 0x1f;
        }
        iVar33 = iVar33 + iVar10;
        *local_70 = ((ushort)*(byte *)((uVar9 & 0xffff) + iVar6) << 5 |
                    (ushort)*(byte *)((local_24 & 0xffff) + iVar7)) << 6 |
                    (ushort)*(byte *)((local_14 & 0xffff) + iVar8);
        iVar34 = iVar34 + iVar11;
        iVar31 = iVar31 + iVar12;
        iVar32 = iVar32 + iVar13;
        local_80 = local_80 + iVar14;
        local_7c = local_7c + iVar15;
        local_78 = iVar19 + local_78;
        local_74 = iVar30 + local_74;
        local_70 = local_70 + 1;
      case 6:
        uVar2 = *(ushort *)
                 ((local_78 >> 0x13 & iVar3 * 2 | (local_74 >> 0x14 & uVar26) << (bVar27 & 0x1f)) +
                 iVar4);
        local_20 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_14 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
        uVar9 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
                (iVar32 >> 0x10);
        if (0x1f < (ushort)uVar9) {
          uVar9 = 0x1f;
        }
        local_20 = local_20 + (local_80 >> 0x10);
        if (0x1f < (ushort)local_20) {
          local_20 = 0x1f;
        }
        local_14 = local_14 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_14) {
          local_14 = 0x1f;
        }
        iVar33 = iVar33 + iVar10;
        *local_70 = ((ushort)*(byte *)((uVar9 & 0xffff) + iVar6) << 5 |
                    (ushort)*(byte *)((local_20 & 0xffff) + iVar7)) << 6 |
                    (ushort)*(byte *)((local_14 & 0xffff) + iVar8);
        iVar34 = iVar34 + iVar11;
        iVar31 = iVar31 + iVar12;
        iVar32 = iVar32 + iVar13;
        local_80 = local_80 + iVar14;
        local_7c = local_7c + iVar15;
        local_78 = local_78 + iVar19;
        local_74 = local_74 + iVar30;
        local_70 = local_70 + 1;
      case 5:
        uVar2 = *(ushort *)
                 ((local_78 >> 0x13 & iVar3 * 2 | (local_74 >> 0x14 & uVar26) << (bVar27 & 0x1f)) +
                 iVar4);
        local_20 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_14 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
        uVar9 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
                (iVar32 >> 0x10);
        if (0x1f < (ushort)uVar9) {
          uVar9 = 0x1f;
        }
        local_20 = local_20 + (local_80 >> 0x10);
        if (0x1f < (ushort)local_20) {
          local_20 = 0x1f;
        }
        local_14 = local_14 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_14) {
          local_14 = 0x1f;
        }
        iVar33 = iVar33 + iVar10;
        *local_70 = ((ushort)*(byte *)((uVar9 & 0xffff) + iVar6) << 5 |
                    (ushort)*(byte *)((local_20 & 0xffff) + iVar7)) << 6 |
                    (ushort)*(byte *)((local_14 & 0xffff) + iVar8);
        iVar34 = iVar34 + iVar11;
        iVar31 = iVar31 + iVar12;
        iVar32 = iVar32 + iVar13;
        local_80 = local_80 + iVar14;
        local_7c = local_7c + iVar15;
        local_78 = local_78 + iVar19;
        local_74 = local_74 + iVar30;
        local_70 = local_70 + 1;
      case 4:
        uVar2 = *(ushort *)
                 ((local_78 >> 0x13 & iVar3 * 2 | (local_74 >> 0x14 & uVar26) << (bVar27 & 0x1f)) +
                 iVar4);
        local_20 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_14 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
        uVar9 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
                (iVar32 >> 0x10);
        if (0x1f < (ushort)uVar9) {
          uVar9 = 0x1f;
        }
        local_20 = local_20 + (local_80 >> 0x10);
        if (0x1f < (ushort)local_20) {
          local_20 = 0x1f;
        }
        local_14 = local_14 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_14) {
          local_14 = 0x1f;
        }
        iVar33 = iVar33 + iVar10;
        *local_70 = ((ushort)*(byte *)((uVar9 & 0xffff) + iVar6) << 5 |
                    (ushort)*(byte *)((local_20 & 0xffff) + iVar7)) << 6 |
                    (ushort)*(byte *)((local_14 & 0xffff) + iVar8);
        iVar34 = iVar34 + iVar11;
        iVar31 = iVar31 + iVar12;
        iVar32 = iVar32 + iVar13;
        local_80 = local_80 + iVar14;
        local_7c = local_7c + iVar15;
        local_78 = local_78 + iVar19;
        local_74 = local_74 + iVar30;
        local_70 = local_70 + 1;
      case 3:
        uVar2 = *(ushort *)
                 ((local_78 >> 0x13 & iVar3 * 2 | (local_74 >> 0x14 & uVar26) << (bVar27 & 0x1f)) +
                 iVar4);
        local_20 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_14 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
        uVar9 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
                (iVar32 >> 0x10);
        if (0x1f < (ushort)uVar9) {
          uVar9 = 0x1f;
        }
        local_20 = local_20 + (local_80 >> 0x10);
        if (0x1f < (ushort)local_20) {
          local_20 = 0x1f;
        }
        local_14 = local_14 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_14) {
          local_14 = 0x1f;
        }
        iVar33 = iVar33 + iVar10;
        *local_70 = ((ushort)*(byte *)((uVar9 & 0xffff) + iVar6) << 5 |
                    (ushort)*(byte *)((local_20 & 0xffff) + iVar7)) << 6 |
                    (ushort)*(byte *)((local_14 & 0xffff) + iVar8);
        iVar34 = iVar34 + iVar11;
        iVar31 = iVar31 + iVar12;
        iVar32 = iVar32 + iVar13;
        local_80 = local_80 + iVar14;
        local_7c = local_7c + iVar15;
        local_78 = local_78 + iVar19;
        local_74 = local_74 + iVar30;
        local_70 = local_70 + 1;
      case 2:
        uVar2 = *(ushort *)
                 ((local_78 >> 0x13 & iVar3 * 2 | (local_74 >> 0x14 & uVar26) << (bVar27 & 0x1f)) +
                 iVar4);
        local_20 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_14 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + (uVar2 & 0x1f)];
        uVar9 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
                (iVar32 >> 0x10);
        if (0x1f < (ushort)uVar9) {
          uVar9 = 0x1f;
        }
        local_20 = local_20 + (local_80 >> 0x10);
        if (0x1f < (ushort)local_20) {
          local_20 = 0x1f;
        }
        local_14 = local_14 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_14) {
          local_14 = 0x1f;
        }
        iVar33 = iVar33 + iVar10;
        *local_70 = ((ushort)*(byte *)((uVar9 & 0xffff) + iVar6) << 5 |
                    (ushort)*(byte *)((local_20 & 0xffff) + iVar7)) << 6 |
                    (ushort)*(byte *)((local_14 & 0xffff) + iVar8);
        iVar34 = iVar34 + iVar11;
        iVar31 = iVar31 + iVar12;
        iVar32 = iVar32 + iVar13;
        local_80 = local_80 + iVar14;
        local_7c = local_7c + iVar15;
        local_78 = local_78 + iVar19;
        local_74 = local_74 + iVar30;
        local_70 = local_70 + 1;
        break;
      default:
        goto switchD_005fe89f_default;
      }
      uVar2 = *(ushort *)
               ((local_78 >> 0x13 & iVar3 * 2 | (local_74 >> 0x14 & uVar26) << (bVar27 & 0x1f)) +
               iVar4);
      uVar26 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + (uint)(uVar2 >> 0xb)] +
               (iVar32 >> 0x10);
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      uVar9 = (uint)(byte)(&DAT_00818f58)[(iVar34 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)] +
              (local_80 >> 0x10);
      if (0x1f < (ushort)uVar9) {
        uVar9 = 0x1f;
      }
      uVar24 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + (uVar2 & 0x1f)] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      *local_70 = ((ushort)*(byte *)((uVar26 & 0xffff) + iVar6) << 5 |
                  (ushort)*(byte *)((uVar9 & 0xffff) + iVar7)) << 6 |
                  (ushort)*(byte *)((uVar24 & 0xffff) + iVar8);
    }
  }
switchD_005fe89f_default:
  return;
}


