
/* ==== FUN_00612c70 @ 00612c70 ==== 
 * signature: undefined __thiscall FUN_00612c70(void * this, int param_1, int param_2)
 * body: 00612c70-00614833
 */

void __thiscall FUN_00612c70(void *this,int param_1,int param_2)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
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
  uint uVar22;
  int iVar23;
  uint uVar24;
  byte bVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  uint *puVar32;
  longlong lVar33;
  longlong lVar34;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_1c;
  uint local_8;
  
  iVar3 = *(int *)((int)this + 0x10);
  iVar4 = *(int *)((int)this + 0xc);
  uVar24 = *(uint *)((int)this + 0x14);
  uVar5 = *(undefined4 *)((int)this + 0x18);
  lVar33 = __ftol();
  lVar34 = __ftol();
  uVar7 = (int)lVar34 - (int)lVar33;
  if (uVar7 != 0) {
    local_80 = *(int *)(param_1 + 0x2c);
    iVar6 = *(int *)((int)this + 0x1c);
    iVar30 = *(int *)(param_1 + 0x24);
    iVar31 = *(int *)(param_1 + 0x28);
    local_7c = *(int *)(param_1 + 0x30);
    local_78 = *(int *)(param_1 + 0x34);
    local_74 = *(int *)(param_1 + 0x38);
    iVar8 = (*(int *)(param_2 + 0x24) - iVar30) / (int)uVar7;
    iVar9 = (*(int *)(param_2 + 0x28) - iVar31) / (int)uVar7;
    iVar10 = (*(int *)(param_2 + 0x2c) - local_80) / (int)uVar7;
    iVar11 = (*(int *)(param_2 + 0x30) - local_7c) / (int)uVar7;
    iVar12 = (*(int *)(param_2 + 0x34) - local_78) / (int)uVar7;
    iVar13 = (*(int *)(param_2 + 0x38) - local_74) / (int)uVar7;
    puVar1 = (uint *)(*(int *)this + (int)lVar33 * 2);
    iVar17 = *(int *)(param_1 + 0x18);
    iVar29 = *(int *)(param_1 + 0x1c);
    iVar26 = *(int *)(param_1 + 0x20);
    iVar14 = ((*(int *)(param_2 + 0x18) - iVar17) / (int)uVar7) * 8;
    iVar15 = ((*(int *)(param_2 + 0x1c) - iVar29) / (int)uVar7) * 8;
    iVar16 = ((*(int *)(param_2 + 0x20) - iVar26) / (int)uVar7) * 8;
    bVar25 = (byte)uVar5;
    puVar32 = puVar1;
    local_70 = iVar17 / (iVar26 >> 9) << 0x12;
    local_6c = iVar29 / (iVar26 >> 9) << 0x12;
    while( true ) {
      if (puVar32 == (uint *)((int)puVar1 + (uVar7 & 0xfffffff8) * 2)) break;
      iVar17 = iVar17 + iVar14;
      iVar29 = iVar29 + iVar15;
      iVar26 = iVar26 + iVar16;
      iVar18 = (iVar17 / (iVar26 >> 9)) * 0x40000;
      iVar19 = (iVar29 / (iVar26 >> 9)) * 0x40000;
      iVar20 = iVar18 - local_70 >> 3;
      iVar21 = iVar19 - local_6c >> 3;
      uVar2 = *(ushort *)
               ((iVar3 * 2 & local_70 >> 0x13 | (local_6c >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
               iVar4);
      local_30 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_1c = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_30 = local_30 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_1c = local_1c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar27 = *puVar32 & 0xffff;
      *(ushort *)puVar32 =
           ((ushort)*(byte *)((uVar27 >> 0xb) + iVar6 + (uVar22 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar27 >> 6 & 0x1f) + iVar6 + (local_30 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((*puVar32 & 0x1f) + iVar6 + (local_1c & 0xffff) * 0x20);
      uVar2 = *(ushort *)
               ((iVar3 * 2 & local_70 + iVar20 >> 0x13 |
                (local_6c + iVar21 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar4);
      local_30 = (uint)(byte)(&DAT_00818f58)
                             [(iVar31 + iVar9 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_1c = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 + iVar10 >> 0x10) * 0x20];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 + iVar8 >> 0x10) * 0x20] +
               (local_7c + iVar11 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_30 = local_30 + (local_78 + iVar12 >> 0x10);
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_1c = local_1c + (local_74 + iVar13 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar27 = *(uint *)((int)puVar32 + 2) & 0xffff;
      *(ushort *)((int)puVar32 + 2) =
           ((ushort)*(byte *)((uVar27 >> 0xb) + iVar6 + (uVar22 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar27 >> 6 & 0x1f) + iVar6 + (local_30 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((*(uint *)((int)puVar32 + 2) & 0x1f) +
                            iVar6 + (local_1c & 0xffff) * 0x20);
      iVar30 = iVar30 + iVar8 + iVar8;
      local_80 = local_80 + iVar10 + iVar10;
      iVar31 = iVar31 + iVar9 + iVar9;
      local_7c = local_7c + iVar11 + iVar11;
      local_78 = local_78 + iVar12 + iVar12;
      local_74 = local_74 + iVar13 + iVar13;
      iVar23 = local_70 + iVar20 + iVar20;
      iVar28 = local_6c + iVar21 + iVar21;
      uVar2 = *(ushort *)
               ((iVar3 * 2 & iVar23 >> 0x13 | (iVar28 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar4)
      ;
      local_30 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_1c = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_30 = local_30 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_1c = local_1c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar27 = puVar32[1] & 0xffff;
      *(ushort *)(puVar32 + 1) =
           ((ushort)*(byte *)((uVar27 >> 0xb) + iVar6 + (uVar22 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar27 >> 6 & 0x1f) + iVar6 + (local_30 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((puVar32[1] & 0x1f) + iVar6 + (local_1c & 0xffff) * 0x20);
      iVar30 = iVar30 + iVar8;
      local_80 = local_80 + iVar10;
      iVar31 = iVar31 + iVar9;
      local_7c = local_7c + iVar11;
      local_78 = local_78 + iVar12;
      local_74 = local_74 + iVar13;
      iVar23 = iVar23 + iVar20;
      iVar28 = iVar28 + iVar21;
      uVar2 = *(ushort *)
               ((iVar3 * 2 & iVar23 >> 0x13 | (iVar28 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar4)
      ;
      local_30 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_1c = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_30 = local_30 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_1c = local_1c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar27 = *(uint *)((int)puVar32 + 6) & 0xffff;
      *(ushort *)((int)puVar32 + 6) =
           ((ushort)*(byte *)((uVar27 >> 0xb) + iVar6 + (uVar22 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar27 >> 6 & 0x1f) + iVar6 + (local_30 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((*(uint *)((int)puVar32 + 6) & 0x1f) +
                            iVar6 + (local_1c & 0xffff) * 0x20);
      iVar30 = iVar30 + iVar8;
      local_80 = local_80 + iVar10;
      iVar31 = iVar31 + iVar9;
      local_7c = local_7c + iVar11;
      local_78 = local_78 + iVar12;
      local_74 = local_74 + iVar13;
      iVar23 = iVar23 + iVar20;
      iVar28 = iVar28 + iVar21;
      uVar2 = *(ushort *)
               ((iVar3 * 2 & iVar23 >> 0x13 | (iVar28 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar4)
      ;
      local_30 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_1c = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_30 = local_30 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_1c = local_1c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar27 = puVar32[2] & 0xffff;
      *(ushort *)(puVar32 + 2) =
           ((ushort)*(byte *)((uVar27 >> 0xb) + iVar6 + (uVar22 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar27 >> 6 & 0x1f) + iVar6 + (local_30 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((puVar32[2] & 0x1f) + iVar6 + (local_1c & 0xffff) * 0x20);
      iVar30 = iVar30 + iVar8;
      local_80 = local_80 + iVar10;
      iVar31 = iVar31 + iVar9;
      local_7c = local_7c + iVar11;
      local_78 = local_78 + iVar12;
      local_74 = local_74 + iVar13;
      iVar23 = iVar23 + iVar20;
      iVar28 = iVar28 + iVar21;
      uVar2 = *(ushort *)
               ((iVar3 * 2 & iVar23 >> 0x13 | (iVar28 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar4)
      ;
      local_30 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_1c = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_30 = local_30 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_1c = local_1c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar27 = *(uint *)((int)puVar32 + 10) & 0xffff;
      *(ushort *)((int)puVar32 + 10) =
           ((ushort)*(byte *)((uVar27 >> 0xb) + iVar6 + (uVar22 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar27 >> 6 & 0x1f) + iVar6 + (local_30 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((*(uint *)((int)puVar32 + 10) & 0x1f) +
                            iVar6 + (local_1c & 0xffff) * 0x20);
      iVar30 = iVar30 + iVar8;
      local_80 = local_80 + iVar10;
      iVar31 = iVar31 + iVar9;
      local_7c = local_7c + iVar11;
      local_78 = local_78 + iVar12;
      local_74 = local_74 + iVar13;
      iVar23 = iVar23 + iVar20;
      iVar28 = iVar28 + iVar21;
      uVar2 = *(ushort *)
               ((iVar3 * 2 & iVar23 >> 0x13 | (iVar28 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar4)
      ;
      local_30 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_1c = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_30 = local_30 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_1c = local_1c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar27 = puVar32[3] & 0xffff;
      *(ushort *)(puVar32 + 3) =
           ((ushort)*(byte *)((uVar27 >> 0xb) + iVar6 + (uVar22 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar27 >> 6 & 0x1f) + iVar6 + (local_30 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((puVar32[3] & 0x1f) + iVar6 + (local_1c & 0xffff) * 0x20);
      iVar30 = iVar30 + iVar8;
      local_80 = local_80 + iVar10;
      iVar31 = iVar31 + iVar9;
      local_7c = local_7c + iVar11;
      local_78 = local_78 + iVar12;
      local_74 = local_74 + iVar13;
      uVar2 = *(ushort *)
               ((iVar20 + iVar23 >> 0x13 & iVar3 * 2 |
                (iVar28 + iVar21 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar4);
      local_30 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_1c = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_30 = local_30 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_1c = local_1c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar27 = *(uint *)((int)puVar32 + 0xe) & 0xffff;
      *(ushort *)((int)puVar32 + 0xe) =
           ((ushort)*(byte *)((uVar27 >> 0xb) + iVar6 + (uVar22 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar27 >> 6 & 0x1f) + iVar6 + (local_30 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((*(uint *)((int)puVar32 + 0xe) & 0x1f) +
                            iVar6 + (local_1c & 0xffff) * 0x20);
      iVar30 = iVar30 + iVar8;
      local_80 = local_80 + iVar10;
      iVar31 = iVar31 + iVar9;
      local_7c = local_7c + iVar11;
      local_78 = local_78 + iVar12;
      local_74 = local_74 + iVar13;
      puVar32 = puVar32 + 4;
      local_70 = iVar18;
      local_6c = iVar19;
    }
    uVar7 = uVar7 & 7;
    if (uVar7 != 0) {
      iVar26 = (int)(iVar26 + (iVar16 >> 3) * uVar7) >> 9;
      iVar17 = (((int)((iVar14 >> 3) * uVar7 + iVar17) / iVar26) * 0x40000 - local_70) / (int)uVar7;
      iVar29 = (((int)((iVar15 >> 3) * uVar7 + iVar29) / iVar26) * 0x40000 - local_6c) / (int)uVar7;
      switch(uVar7) {
      case 1:
        break;
      case 7:
        uVar2 = *(ushort *)
                 ((iVar3 * 2 & local_70 >> 0x13 | (local_6c >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
                 iVar4);
        local_2c = (uint)(byte)(&DAT_00818f58)[((uVar2 & 0x7c0) >> 6) + (iVar31 >> 0x10) * 0x20];
        local_1c = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
        uVar7 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
                (local_7c >> 0x10);
        if (0x1f < (ushort)uVar7) {
          uVar7 = 0x1f;
        }
        local_2c = local_2c + (local_78 >> 0x10);
        if (0x1f < (ushort)local_2c) {
          local_2c = 0x1f;
        }
        local_1c = local_1c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_1c) {
          local_1c = 0x1f;
        }
        uVar22 = *puVar32 & 0xffff;
        *(ushort *)puVar32 =
             ((ushort)*(byte *)((uVar22 >> 0xb) + iVar6 + (uVar7 & 0xffff) * 0x20) << 5 |
             (ushort)*(byte *)((uVar22 >> 6 & 0x1f) + iVar6 + (local_2c & 0xffff) * 0x20)) << 6 |
             (ushort)*(byte *)((*puVar32 & 0x1f) + iVar6 + (local_1c & 0xffff) * 0x20);
        iVar30 = iVar30 + iVar8;
        local_80 = local_80 + iVar10;
        iVar31 = iVar31 + iVar9;
        local_7c = local_7c + iVar11;
        local_78 = local_78 + iVar12;
        local_74 = local_74 + iVar13;
        local_70 = iVar17 + local_70;
        local_6c = iVar29 + local_6c;
        puVar32 = (uint *)((int)puVar32 + 2);
      case 6:
        uVar2 = *(ushort *)
                 ((iVar3 * 2 & local_70 >> 0x13 | (local_6c >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
                 iVar4);
        local_28 = (uint)(byte)(&DAT_00818f58)[((uVar2 & 0x7c0) >> 6) + (iVar31 >> 0x10) * 0x20];
        local_1c = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
        uVar7 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
                (local_7c >> 0x10);
        if (0x1f < (ushort)uVar7) {
          uVar7 = 0x1f;
        }
        local_28 = local_28 + (local_78 >> 0x10);
        if (0x1f < (ushort)local_28) {
          local_28 = 0x1f;
        }
        local_1c = local_1c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_1c) {
          local_1c = 0x1f;
        }
        uVar22 = *puVar32 & 0xffff;
        *(ushort *)puVar32 =
             ((ushort)*(byte *)((uVar22 >> 0xb) + iVar6 + (uVar7 & 0xffff) * 0x20) << 5 |
             (ushort)*(byte *)((uVar22 >> 6 & 0x1f) + iVar6 + (local_28 & 0xffff) * 0x20)) << 6 |
             (ushort)*(byte *)((*puVar32 & 0x1f) + iVar6 + (local_1c & 0xffff) * 0x20);
        iVar30 = iVar30 + iVar8;
        local_80 = local_80 + iVar10;
        iVar31 = iVar31 + iVar9;
        local_7c = local_7c + iVar11;
        local_78 = local_78 + iVar12;
        local_74 = local_74 + iVar13;
        local_70 = local_70 + iVar17;
        local_6c = local_6c + iVar29;
        puVar32 = (uint *)((int)puVar32 + 2);
      case 5:
        uVar2 = *(ushort *)
                 ((iVar3 * 2 & local_70 >> 0x13 | (local_6c >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
                 iVar4);
        local_28 = (uint)(byte)(&DAT_00818f58)[((uVar2 & 0x7c0) >> 6) + (iVar31 >> 0x10) * 0x20];
        local_1c = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
        uVar7 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
                (local_7c >> 0x10);
        if (0x1f < (ushort)uVar7) {
          uVar7 = 0x1f;
        }
        local_28 = local_28 + (local_78 >> 0x10);
        if (0x1f < (ushort)local_28) {
          local_28 = 0x1f;
        }
        local_1c = local_1c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_1c) {
          local_1c = 0x1f;
        }
        uVar22 = *puVar32 & 0xffff;
        *(ushort *)puVar32 =
             ((ushort)*(byte *)((uVar22 >> 0xb) + iVar6 + (uVar7 & 0xffff) * 0x20) << 5 |
             (ushort)*(byte *)((uVar22 >> 6 & 0x1f) + iVar6 + (local_28 & 0xffff) * 0x20)) << 6 |
             (ushort)*(byte *)((*puVar32 & 0x1f) + iVar6 + (local_1c & 0xffff) * 0x20);
        iVar30 = iVar30 + iVar8;
        local_80 = local_80 + iVar10;
        iVar31 = iVar31 + iVar9;
        local_7c = local_7c + iVar11;
        local_78 = local_78 + iVar12;
        local_74 = local_74 + iVar13;
        local_70 = local_70 + iVar17;
        local_6c = local_6c + iVar29;
        puVar32 = (uint *)((int)puVar32 + 2);
      case 4:
        uVar2 = *(ushort *)
                 ((iVar3 * 2 & local_70 >> 0x13 | (local_6c >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
                 iVar4);
        local_28 = (uint)(byte)(&DAT_00818f58)[((uVar2 & 0x7c0) >> 6) + (iVar31 >> 0x10) * 0x20];
        local_1c = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
        uVar7 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
                (local_7c >> 0x10);
        if (0x1f < (ushort)uVar7) {
          uVar7 = 0x1f;
        }
        local_28 = local_28 + (local_78 >> 0x10);
        if (0x1f < (ushort)local_28) {
          local_28 = 0x1f;
        }
        local_1c = local_1c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_1c) {
          local_1c = 0x1f;
        }
        uVar22 = *puVar32 & 0xffff;
        *(ushort *)puVar32 =
             ((ushort)*(byte *)((uVar22 >> 0xb) + iVar6 + (uVar7 & 0xffff) * 0x20) << 5 |
             (ushort)*(byte *)((uVar22 >> 6 & 0x1f) + iVar6 + (local_28 & 0xffff) * 0x20)) << 6 |
             (ushort)*(byte *)((*puVar32 & 0x1f) + iVar6 + (local_1c & 0xffff) * 0x20);
        iVar30 = iVar30 + iVar8;
        local_80 = local_80 + iVar10;
        iVar31 = iVar31 + iVar9;
        local_7c = local_7c + iVar11;
        local_78 = local_78 + iVar12;
        local_74 = local_74 + iVar13;
        local_70 = local_70 + iVar17;
        local_6c = local_6c + iVar29;
        puVar32 = (uint *)((int)puVar32 + 2);
      case 3:
        uVar2 = *(ushort *)
                 ((iVar3 * 2 & local_70 >> 0x13 | (local_6c >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
                 iVar4);
        local_28 = (uint)(byte)(&DAT_00818f58)[((uVar2 & 0x7c0) >> 6) + (iVar31 >> 0x10) * 0x20];
        local_1c = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
        uVar7 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
                (local_7c >> 0x10);
        if (0x1f < (ushort)uVar7) {
          uVar7 = 0x1f;
        }
        local_28 = local_28 + (local_78 >> 0x10);
        if (0x1f < (ushort)local_28) {
          local_28 = 0x1f;
        }
        local_1c = local_1c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_1c) {
          local_1c = 0x1f;
        }
        uVar22 = *puVar32 & 0xffff;
        *(ushort *)puVar32 =
             ((ushort)*(byte *)((uVar22 >> 0xb) + iVar6 + (uVar7 & 0xffff) * 0x20) << 5 |
             (ushort)*(byte *)((uVar22 >> 6 & 0x1f) + iVar6 + (local_28 & 0xffff) * 0x20)) << 6 |
             (ushort)*(byte *)((*puVar32 & 0x1f) + iVar6 + (local_1c & 0xffff) * 0x20);
        iVar30 = iVar30 + iVar8;
        local_80 = local_80 + iVar10;
        iVar31 = iVar31 + iVar9;
        local_7c = local_7c + iVar11;
        local_78 = local_78 + iVar12;
        local_74 = local_74 + iVar13;
        local_70 = local_70 + iVar17;
        local_6c = local_6c + iVar29;
        puVar32 = (uint *)((int)puVar32 + 2);
      case 2:
        uVar2 = *(ushort *)
                 ((iVar3 * 2 & local_70 >> 0x13 | (local_6c >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
                 iVar4);
        local_28 = (uint)(byte)(&DAT_00818f58)[((uVar2 & 0x7c0) >> 6) + (iVar31 >> 0x10) * 0x20];
        local_1c = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
        uVar7 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
                (local_7c >> 0x10);
        if (0x1f < (ushort)uVar7) {
          uVar7 = 0x1f;
        }
        local_28 = local_28 + (local_78 >> 0x10);
        if (0x1f < (ushort)local_28) {
          local_28 = 0x1f;
        }
        local_1c = local_1c + (local_74 >> 0x10);
        if (0x1f < (ushort)local_1c) {
          local_1c = 0x1f;
        }
        uVar22 = *puVar32 & 0xffff;
        *(ushort *)puVar32 =
             ((ushort)*(byte *)((uVar22 >> 0xb) + iVar6 + (uVar7 & 0xffff) * 0x20) << 5 |
             (ushort)*(byte *)((uVar22 >> 6 & 0x1f) + iVar6 + (local_28 & 0xffff) * 0x20)) << 6 |
             (ushort)*(byte *)((*puVar32 & 0x1f) + iVar6 + (local_1c & 0xffff) * 0x20);
        iVar30 = iVar30 + iVar8;
        local_80 = local_80 + iVar10;
        iVar31 = iVar31 + iVar9;
        local_7c = local_7c + iVar11;
        local_78 = local_78 + iVar12;
        local_74 = local_74 + iVar13;
        local_70 = local_70 + iVar17;
        local_6c = local_6c + iVar29;
        puVar32 = (uint *)((int)puVar32 + 2);
        break;
      default:
        goto switchD_00613c92_default;
      }
      uVar2 = *(ushort *)
               ((iVar3 * 2 & local_70 >> 0x13 | (local_6c >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
               iVar4);
      uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      uVar7 = (uint)(byte)(&DAT_00818f58)[((uVar2 & 0x7c0) >> 6) + (iVar31 >> 0x10) * 0x20] +
              (local_78 >> 0x10);
      if (0x1f < (ushort)uVar7) {
        uVar7 = 0x1f;
      }
      local_8 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20] +
                (local_74 >> 0x10);
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      uVar22 = *puVar32 & 0xffff;
      *(ushort *)puVar32 =
           ((ushort)*(byte *)((uVar22 >> 0xb) + iVar6 + (uVar24 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar22 >> 6 & 0x1f) + iVar6 + (uVar7 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((*puVar32 & 0x1f) + iVar6 + (local_8 & 0xffff) * 0x20);
    }
  }
switchD_00613c92_default:
  return;
}


