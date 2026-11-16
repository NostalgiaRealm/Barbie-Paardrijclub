
/* ==== FUN_0061b150 @ 0061b150 ==== 
 * signature: undefined __thiscall FUN_0061b150(void * this, int param_1, int param_2)
 * body: 0061b150-0061d0c1
 */

void __thiscall FUN_0061b150(void *this,int param_1,int param_2)

{
  uint *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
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
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  byte bVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  uint *puVar36;
  longlong lVar37;
  longlong lVar38;
  uint local_90;
  uint local_8c;
  uint local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  uint local_74;
  int local_70;
  int local_6c;
  uint local_68;
  uint local_64;
  uint local_1c;
  
  iVar4 = *(int *)((int)this + 0x10);
  iVar5 = *(int *)((int)this + 0xc);
  uVar28 = *(uint *)((int)this + 0x14);
  uVar6 = *(undefined4 *)((int)this + 0x18);
  lVar37 = __ftol();
  lVar38 = __ftol();
  uVar11 = (int)lVar38 - (int)lVar37;
  if (uVar11 != 0) {
    iVar7 = *(int *)((int)this + 0x1c);
    local_80 = *(int *)(param_1 + 0x2c);
    local_78 = *(int *)(param_1 + 0x30);
    iVar34 = *(int *)(param_1 + 0x24);
    iVar35 = *(int *)(param_1 + 0x28);
    local_7c = *(int *)(param_1 + 0x34);
    local_84 = *(int *)(param_1 + 0x38);
    iVar12 = (*(int *)(param_2 + 0x24) - iVar34) / (int)uVar11;
    iVar13 = (*(int *)(param_2 + 0x28) - iVar35) / (int)uVar11;
    iVar14 = (*(int *)(param_2 + 0x2c) - local_80) / (int)uVar11;
    iVar15 = (*(int *)(param_2 + 0x30) - local_78) / (int)uVar11;
    iVar16 = (*(int *)(param_2 + 0x34) - local_7c) / (int)uVar11;
    iVar17 = (*(int *)(param_2 + 0x38) - local_84) / (int)uVar11;
    iVar8 = *(int *)((int)this + 0x24);
    iVar9 = *(int *)((int)this + 0x20);
    iVar10 = *(int *)((int)this + 0x28);
    puVar1 = (uint *)(*(int *)this + (int)lVar37 * 2);
    iVar21 = *(int *)(param_1 + 0x18);
    iVar33 = *(int *)(param_1 + 0x1c);
    iVar30 = *(int *)(param_1 + 0x20);
    iVar18 = ((*(int *)(param_2 + 0x18) - iVar21) / (int)uVar11) * 8;
    iVar19 = ((*(int *)(param_2 + 0x1c) - iVar33) / (int)uVar11) * 8;
    iVar20 = ((*(int *)(param_2 + 0x20) - iVar30) / (int)uVar11) * 8;
    bVar29 = (byte)uVar6;
    puVar36 = puVar1;
    local_70 = iVar21 / (iVar30 >> 9) << 0x12;
    local_6c = iVar33 / (iVar30 >> 9) << 0x12;
    while( true ) {
      if (puVar36 == (uint *)((int)puVar1 + (uVar11 & 0xfffffff8) * 2)) break;
      iVar21 = iVar21 + iVar18;
      iVar33 = iVar33 + iVar19;
      iVar30 = iVar30 + iVar20;
      iVar22 = (iVar21 / (iVar30 >> 9)) * 0x40000;
      iVar23 = (iVar33 / (iVar30 >> 9)) * 0x40000;
      iVar24 = iVar22 - local_70 >> 3;
      iVar25 = iVar23 - local_6c >> 3;
      uVar2 = *(ushort *)
               ((iVar4 * 2 & local_70 >> 0x13 | (local_6c >> 0x14 & uVar28) << (bVar29 & 0x1f)) +
               iVar5);
      local_90 = (uint)(byte)(&DAT_00818f58)[(iVar35 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_8c = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar34 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      local_90 = local_90 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_8c = local_8c + (local_84 >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      uVar31 = *puVar36 & 0xffff;
      local_64 = (uint)*(byte *)((uVar31 >> 0xb) + iVar7 + (uVar26 & 0xffff) * 0x20);
      local_8c = (uint)*(byte *)((*puVar36 & 0x1f) + iVar7 + (local_8c & 0xffff) * 0x20);
      *(ushort *)puVar36 =
           ((ushort)*(byte *)(local_64 + iVar9) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar31 >> 6 & 0x1f) +
                                            iVar7 + (local_90 & 0xffff) * 0x20) + iVar8)) << 6 |
           (ushort)*(byte *)(local_8c + iVar10);
      uVar2 = *(ushort *)
               ((iVar4 * 2 & local_70 + iVar24 >> 0x13 |
                (local_6c + iVar25 >> 0x14 & uVar28) << (bVar29 & 0x1f)) + iVar5);
      local_8c = (uint)(byte)(&DAT_00818f58)
                             [(iVar35 + iVar13 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_90 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 + iVar14 >> 0x10) * 0x20];
      uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar34 + iVar12 >> 0x10) * 0x20]
               + (local_78 + iVar15 >> 0x10);
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      local_8c = local_8c + (local_7c + iVar16 >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_90 = local_90 + (local_84 + iVar17 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      uVar31 = *(uint *)((int)puVar36 + 2) & 0xffff;
      local_68 = (uint)*(byte *)((uVar31 >> 0xb) + iVar7 + (uVar26 & 0xffff) * 0x20);
      local_90 = (uint)*(byte *)((*(uint *)((int)puVar36 + 2) & 0x1f) +
                                iVar7 + (local_90 & 0xffff) * 0x20);
      *(ushort *)((int)puVar36 + 2) =
           ((ushort)*(byte *)(local_68 + iVar9) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar31 >> 6 & 0x1f) +
                                            iVar7 + (local_8c & 0xffff) * 0x20) + iVar8)) << 6 |
           (ushort)*(byte *)(local_90 + iVar10);
      iVar34 = iVar34 + iVar12 + iVar12;
      local_80 = local_80 + iVar14 + iVar14;
      iVar35 = iVar35 + iVar13 + iVar13;
      local_78 = local_78 + iVar15 + iVar15;
      local_7c = local_7c + iVar16 + iVar16;
      local_84 = local_84 + iVar17 + iVar17;
      iVar27 = local_70 + iVar24 + iVar24;
      iVar32 = local_6c + iVar25 + iVar25;
      uVar2 = *(ushort *)
               ((iVar4 * 2 & iVar27 >> 0x13 | (iVar32 >> 0x14 & uVar28) << (bVar29 & 0x1f)) + iVar5)
      ;
      local_8c = (uint)(byte)(&DAT_00818f58)[(iVar35 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_90 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar34 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      local_8c = local_8c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_90 = local_90 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      uVar31 = puVar36[1] & 0xffff;
      local_64 = (uint)*(byte *)((uVar31 >> 0xb) + iVar7 + (uVar26 & 0xffff) * 0x20);
      local_90 = (uint)*(byte *)((puVar36[1] & 0x1f) + iVar7 + (local_90 & 0xffff) * 0x20);
      *(ushort *)(puVar36 + 1) =
           ((ushort)*(byte *)(local_64 + iVar9) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar31 >> 6 & 0x1f) +
                                            iVar7 + (local_8c & 0xffff) * 0x20) + iVar8)) << 6 |
           (ushort)*(byte *)(local_90 + iVar10);
      iVar34 = iVar34 + iVar12;
      local_80 = local_80 + iVar14;
      iVar35 = iVar35 + iVar13;
      local_78 = local_78 + iVar15;
      local_7c = local_7c + iVar16;
      local_84 = local_84 + iVar17;
      iVar27 = iVar27 + iVar24;
      iVar32 = iVar32 + iVar25;
      uVar2 = *(ushort *)
               ((iVar4 * 2 & iVar27 >> 0x13 | (iVar32 >> 0x14 & uVar28) << (bVar29 & 0x1f)) + iVar5)
      ;
      local_8c = (uint)(byte)(&DAT_00818f58)[(iVar35 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_90 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar34 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      local_8c = local_8c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_90 = local_90 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      uVar31 = *(uint *)((int)puVar36 + 6) & 0xffff;
      local_64 = (uint)*(byte *)((uVar31 >> 0xb) + iVar7 + (uVar26 & 0xffff) * 0x20);
      local_90 = (uint)*(byte *)((*(uint *)((int)puVar36 + 6) & 0x1f) +
                                iVar7 + (local_90 & 0xffff) * 0x20);
      *(ushort *)((int)puVar36 + 6) =
           ((ushort)*(byte *)(local_64 + iVar9) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar31 >> 6 & 0x1f) +
                                            iVar7 + (local_8c & 0xffff) * 0x20) + iVar8)) << 6 |
           (ushort)*(byte *)(local_90 + iVar10);
      iVar34 = iVar34 + iVar12;
      local_80 = local_80 + iVar14;
      iVar35 = iVar35 + iVar13;
      local_78 = local_78 + iVar15;
      local_7c = local_7c + iVar16;
      local_84 = local_84 + iVar17;
      iVar27 = iVar27 + iVar24;
      iVar32 = iVar32 + iVar25;
      uVar2 = *(ushort *)
               ((iVar4 * 2 & iVar27 >> 0x13 | (iVar32 >> 0x14 & uVar28) << (bVar29 & 0x1f)) + iVar5)
      ;
      local_8c = (uint)(byte)(&DAT_00818f58)[(iVar35 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_90 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar34 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      local_8c = local_8c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_90 = local_90 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      uVar31 = puVar36[2] & 0xffff;
      local_64 = (uint)*(byte *)((uVar31 >> 0xb) + iVar7 + (uVar26 & 0xffff) * 0x20);
      local_90 = (uint)*(byte *)((puVar36[2] & 0x1f) + iVar7 + (local_90 & 0xffff) * 0x20);
      *(ushort *)(puVar36 + 2) =
           ((ushort)*(byte *)(local_64 + iVar9) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar31 >> 6 & 0x1f) +
                                            iVar7 + (local_8c & 0xffff) * 0x20) + iVar8)) << 6 |
           (ushort)*(byte *)(local_90 + iVar10);
      iVar34 = iVar34 + iVar12;
      local_80 = local_80 + iVar14;
      iVar35 = iVar35 + iVar13;
      local_78 = local_78 + iVar15;
      local_7c = local_7c + iVar16;
      local_84 = local_84 + iVar17;
      iVar27 = iVar27 + iVar24;
      iVar32 = iVar32 + iVar25;
      uVar2 = *(ushort *)
               ((iVar4 * 2 & iVar27 >> 0x13 | (iVar32 >> 0x14 & uVar28) << (bVar29 & 0x1f)) + iVar5)
      ;
      local_8c = (uint)(byte)(&DAT_00818f58)[(iVar35 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_90 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar34 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      local_8c = local_8c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_90 = local_90 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      uVar31 = *(uint *)((int)puVar36 + 10) & 0xffff;
      local_64 = (uint)*(byte *)((uVar31 >> 0xb) + iVar7 + (uVar26 & 0xffff) * 0x20);
      local_90 = (uint)*(byte *)((*(uint *)((int)puVar36 + 10) & 0x1f) +
                                iVar7 + (local_90 & 0xffff) * 0x20);
      *(ushort *)((int)puVar36 + 10) =
           ((ushort)*(byte *)(local_64 + iVar9) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar31 >> 6 & 0x1f) +
                                            iVar7 + (local_8c & 0xffff) * 0x20) + iVar8)) << 6 |
           (ushort)*(byte *)(local_90 + iVar10);
      iVar34 = iVar34 + iVar12;
      local_80 = local_80 + iVar14;
      iVar35 = iVar35 + iVar13;
      local_78 = local_78 + iVar15;
      local_7c = local_7c + iVar16;
      local_84 = local_84 + iVar17;
      iVar27 = iVar27 + iVar24;
      iVar32 = iVar32 + iVar25;
      uVar2 = *(ushort *)
               ((iVar4 * 2 & iVar27 >> 0x13 | (iVar32 >> 0x14 & uVar28) << (bVar29 & 0x1f)) + iVar5)
      ;
      local_8c = (uint)(byte)(&DAT_00818f58)[(iVar35 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_90 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar34 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      local_8c = local_8c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_90 = local_90 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      uVar31 = puVar36[3] & 0xffff;
      local_64 = (uint)*(byte *)((uVar31 >> 0xb) + iVar7 + (uVar26 & 0xffff) * 0x20);
      local_90 = (uint)*(byte *)((puVar36[3] & 0x1f) + iVar7 + (local_90 & 0xffff) * 0x20);
      *(ushort *)(puVar36 + 3) =
           ((ushort)*(byte *)(local_64 + iVar9) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar31 >> 6 & 0x1f) +
                                            iVar7 + (local_8c & 0xffff) * 0x20) + iVar8)) << 6 |
           (ushort)*(byte *)(local_90 + iVar10);
      iVar34 = iVar34 + iVar12;
      local_80 = local_80 + iVar14;
      iVar35 = iVar35 + iVar13;
      local_78 = local_78 + iVar15;
      local_7c = local_7c + iVar16;
      local_84 = local_84 + iVar17;
      uVar2 = *(ushort *)
               ((iVar24 + iVar27 >> 0x13 & iVar4 * 2 |
                (iVar32 + iVar25 >> 0x14 & uVar28) << (bVar29 & 0x1f)) + iVar5);
      local_8c = (uint)(byte)(&DAT_00818f58)[(iVar35 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_90 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar34 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      local_8c = local_8c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_8c) {
        local_8c = 0x1f;
      }
      local_90 = local_90 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      uVar31 = *(uint *)((int)puVar36 + 0xe) & 0xffff;
      local_64 = (uint)*(byte *)((uVar31 >> 0xb) + iVar7 + (uVar26 & 0xffff) * 0x20);
      local_90 = (uint)*(byte *)((*(uint *)((int)puVar36 + 0xe) & 0x1f) +
                                iVar7 + (local_90 & 0xffff) * 0x20);
      *(ushort *)((int)puVar36 + 0xe) =
           ((ushort)*(byte *)(local_64 + iVar9) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar31 >> 6 & 0x1f) +
                                            iVar7 + (local_8c & 0xffff) * 0x20) + iVar8)) << 6 |
           (ushort)*(byte *)(local_90 + iVar10);
      iVar34 = iVar34 + iVar12;
      local_80 = local_80 + iVar14;
      iVar35 = iVar35 + iVar13;
      local_78 = local_78 + iVar15;
      local_7c = local_7c + iVar16;
      local_84 = local_84 + iVar17;
      puVar36 = puVar36 + 4;
      local_70 = iVar22;
      local_6c = iVar23;
    }
    uVar11 = uVar11 & 7;
    if (uVar11 != 0) {
      iVar30 = (int)(iVar30 + (iVar20 >> 3) * uVar11) >> 9;
      iVar21 = (((int)((iVar18 >> 3) * uVar11 + iVar21) / iVar30) * 0x40000 - local_70) /
               (int)uVar11;
      iVar33 = (((int)((iVar19 >> 3) * uVar11 + iVar33) / iVar30) * 0x40000 - local_6c) /
               (int)uVar11;
      switch(uVar11) {
      case 1:
        break;
      case 7:
        uVar2 = *(ushort *)
                 ((iVar4 * 2 & local_70 >> 0x13 | (local_6c >> 0x14 & uVar28) << (bVar29 & 0x1f)) +
                 iVar5);
        local_90 = (uint)(byte)(&DAT_00818f58)[(iVar35 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_88 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
        uVar11 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar34 >> 0x10) * 0x20] +
                 (local_78 >> 0x10);
        if (0x1f < (ushort)uVar11) {
          uVar11 = 0x1f;
        }
        local_90 = local_90 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_90) {
          local_90 = 0x1f;
        }
        local_88 = local_88 + (local_84 >> 0x10);
        if (0x1f < (ushort)local_88) {
          local_88 = 0x1f;
        }
        uVar26 = *puVar36 & 0xffff;
        local_64 = (uint)*(byte *)((uVar26 >> 0xb) + iVar7 + (uVar11 & 0xffff) * 0x20);
        local_88 = (uint)*(byte *)((*puVar36 & 0x1f) + iVar7 + (local_88 & 0xffff) * 0x20);
        *(ushort *)puVar36 =
             ((ushort)*(byte *)(local_64 + iVar9) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar26 >> 6 & 0x1f) +
                                              iVar7 + (local_90 & 0xffff) * 0x20) + iVar8)) << 6 |
             (ushort)*(byte *)(local_88 + iVar10);
        iVar34 = iVar34 + iVar12;
        local_80 = local_80 + iVar14;
        iVar35 = iVar35 + iVar13;
        local_78 = local_78 + iVar15;
        local_7c = local_7c + iVar16;
        local_84 = local_84 + iVar17;
        local_70 = iVar21 + local_70;
        local_6c = iVar33 + local_6c;
        puVar36 = (uint *)((int)puVar36 + 2);
      case 6:
        uVar2 = *(ushort *)
                 ((iVar4 * 2 & local_70 >> 0x13 | (local_6c >> 0x14 & uVar28) << (bVar29 & 0x1f)) +
                 iVar5);
        local_88 = (uint)(byte)(&DAT_00818f58)[(iVar35 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_74 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
        uVar11 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar34 >> 0x10) * 0x20] +
                 (local_78 >> 0x10);
        if (0x1f < (ushort)uVar11) {
          uVar11 = 0x1f;
        }
        local_88 = local_88 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_88) {
          local_88 = 0x1f;
        }
        local_74 = local_74 + (local_84 >> 0x10);
        if (0x1f < (ushort)local_74) {
          local_74 = 0x1f;
        }
        uVar26 = *puVar36 & 0xffff;
        local_64 = (uint)*(byte *)((uVar26 >> 0xb) + iVar7 + (uVar11 & 0xffff) * 0x20);
        local_74 = (uint)*(byte *)((*puVar36 & 0x1f) + iVar7 + (local_74 & 0xffff) * 0x20);
        *(ushort *)puVar36 =
             ((ushort)*(byte *)(local_64 + iVar9) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar26 >> 6 & 0x1f) +
                                              iVar7 + (local_88 & 0xffff) * 0x20) + iVar8)) << 6 |
             (ushort)*(byte *)(local_74 + iVar10);
        iVar34 = iVar34 + iVar12;
        local_80 = local_80 + iVar14;
        iVar35 = iVar35 + iVar13;
        local_78 = local_78 + iVar15;
        local_7c = local_7c + iVar16;
        local_84 = local_84 + iVar17;
        local_70 = local_70 + iVar21;
        local_6c = local_6c + iVar33;
        puVar36 = (uint *)((int)puVar36 + 2);
      case 5:
        uVar2 = *(ushort *)
                 ((iVar4 * 2 & local_70 >> 0x13 | (local_6c >> 0x14 & uVar28) << (bVar29 & 0x1f)) +
                 iVar5);
        local_88 = (uint)(byte)(&DAT_00818f58)[(iVar35 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_74 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
        uVar11 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar34 >> 0x10) * 0x20] +
                 (local_78 >> 0x10);
        if (0x1f < (ushort)uVar11) {
          uVar11 = 0x1f;
        }
        local_88 = local_88 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_88) {
          local_88 = 0x1f;
        }
        local_74 = local_74 + (local_84 >> 0x10);
        if (0x1f < (ushort)local_74) {
          local_74 = 0x1f;
        }
        uVar26 = *puVar36 & 0xffff;
        local_64 = (uint)*(byte *)((uVar26 >> 0xb) + iVar7 + (uVar11 & 0xffff) * 0x20);
        local_74 = (uint)*(byte *)((*puVar36 & 0x1f) + iVar7 + (local_74 & 0xffff) * 0x20);
        *(ushort *)puVar36 =
             ((ushort)*(byte *)(local_64 + iVar9) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar26 >> 6 & 0x1f) +
                                              iVar7 + (local_88 & 0xffff) * 0x20) + iVar8)) << 6 |
             (ushort)*(byte *)(local_74 + iVar10);
        iVar34 = iVar34 + iVar12;
        local_80 = local_80 + iVar14;
        iVar35 = iVar35 + iVar13;
        local_78 = local_78 + iVar15;
        local_7c = local_7c + iVar16;
        local_84 = local_84 + iVar17;
        local_70 = local_70 + iVar21;
        local_6c = local_6c + iVar33;
        puVar36 = (uint *)((int)puVar36 + 2);
      case 4:
        uVar2 = *(ushort *)
                 ((iVar4 * 2 & local_70 >> 0x13 | (local_6c >> 0x14 & uVar28) << (bVar29 & 0x1f)) +
                 iVar5);
        local_88 = (uint)(byte)(&DAT_00818f58)[(iVar35 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_74 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
        uVar11 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar34 >> 0x10) * 0x20] +
                 (local_78 >> 0x10);
        if (0x1f < (ushort)uVar11) {
          uVar11 = 0x1f;
        }
        local_88 = local_88 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_88) {
          local_88 = 0x1f;
        }
        local_74 = local_74 + (local_84 >> 0x10);
        if (0x1f < (ushort)local_74) {
          local_74 = 0x1f;
        }
        uVar26 = *puVar36 & 0xffff;
        local_64 = (uint)*(byte *)((uVar26 >> 0xb) + iVar7 + (uVar11 & 0xffff) * 0x20);
        local_74 = (uint)*(byte *)((*puVar36 & 0x1f) + iVar7 + (local_74 & 0xffff) * 0x20);
        *(ushort *)puVar36 =
             ((ushort)*(byte *)(local_64 + iVar9) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar26 >> 6 & 0x1f) +
                                              iVar7 + (local_88 & 0xffff) * 0x20) + iVar8)) << 6 |
             (ushort)*(byte *)(local_74 + iVar10);
        iVar34 = iVar34 + iVar12;
        local_80 = local_80 + iVar14;
        iVar35 = iVar35 + iVar13;
        local_78 = local_78 + iVar15;
        local_7c = local_7c + iVar16;
        local_84 = local_84 + iVar17;
        local_70 = local_70 + iVar21;
        local_6c = local_6c + iVar33;
        puVar36 = (uint *)((int)puVar36 + 2);
      case 3:
        uVar2 = *(ushort *)
                 ((iVar4 * 2 & local_70 >> 0x13 | (local_6c >> 0x14 & uVar28) << (bVar29 & 0x1f)) +
                 iVar5);
        local_88 = (uint)(byte)(&DAT_00818f58)[(iVar35 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_74 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
        uVar11 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar34 >> 0x10) * 0x20] +
                 (local_78 >> 0x10);
        if (0x1f < (ushort)uVar11) {
          uVar11 = 0x1f;
        }
        local_88 = local_88 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_88) {
          local_88 = 0x1f;
        }
        local_74 = local_74 + (local_84 >> 0x10);
        if (0x1f < (ushort)local_74) {
          local_74 = 0x1f;
        }
        uVar26 = *puVar36 & 0xffff;
        local_64 = (uint)*(byte *)((uVar26 >> 0xb) + iVar7 + (uVar11 & 0xffff) * 0x20);
        local_74 = (uint)*(byte *)((*puVar36 & 0x1f) + iVar7 + (local_74 & 0xffff) * 0x20);
        *(ushort *)puVar36 =
             ((ushort)*(byte *)(local_64 + iVar9) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar26 >> 6 & 0x1f) +
                                              iVar7 + (local_88 & 0xffff) * 0x20) + iVar8)) << 6 |
             (ushort)*(byte *)(local_74 + iVar10);
        iVar34 = iVar34 + iVar12;
        local_80 = local_80 + iVar14;
        iVar35 = iVar35 + iVar13;
        local_78 = local_78 + iVar15;
        local_7c = local_7c + iVar16;
        local_84 = local_84 + iVar17;
        local_70 = local_70 + iVar21;
        local_6c = local_6c + iVar33;
        puVar36 = (uint *)((int)puVar36 + 2);
      case 2:
        uVar2 = *(ushort *)
                 ((iVar4 * 2 & local_70 >> 0x13 | (local_6c >> 0x14 & uVar28) << (bVar29 & 0x1f)) +
                 iVar5);
        local_88 = (uint)(byte)(&DAT_00818f58)[(iVar35 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
        local_74 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
        uVar11 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar34 >> 0x10) * 0x20] +
                 (local_78 >> 0x10);
        if (0x1f < (ushort)uVar11) {
          uVar11 = 0x1f;
        }
        local_88 = local_88 + (local_7c >> 0x10);
        if (0x1f < (ushort)local_88) {
          local_88 = 0x1f;
        }
        local_74 = local_74 + (local_84 >> 0x10);
        if (0x1f < (ushort)local_74) {
          local_74 = 0x1f;
        }
        uVar26 = *puVar36 & 0xffff;
        local_64 = (uint)*(byte *)((uVar26 >> 0xb) + iVar7 + (uVar11 & 0xffff) * 0x20);
        local_74 = (uint)*(byte *)((*puVar36 & 0x1f) + iVar7 + (local_74 & 0xffff) * 0x20);
        *(ushort *)puVar36 =
             ((ushort)*(byte *)(local_64 + iVar9) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar26 >> 6 & 0x1f) +
                                              iVar7 + (local_88 & 0xffff) * 0x20) + iVar8)) << 6 |
             (ushort)*(byte *)(local_74 + iVar10);
        iVar34 = iVar34 + iVar12;
        local_80 = local_80 + iVar14;
        iVar35 = iVar35 + iVar13;
        local_78 = local_78 + iVar15;
        local_7c = local_7c + iVar16;
        local_84 = local_84 + iVar17;
        local_70 = local_70 + iVar21;
        local_6c = local_6c + iVar33;
        puVar36 = (uint *)((int)puVar36 + 2);
        break;
      default:
        goto switchD_0061c3b0_default;
      }
      uVar2 = *(ushort *)
               ((iVar4 * 2 & local_70 >> 0x13 | (local_6c >> 0x14 & uVar28) << (bVar29 & 0x1f)) +
               iVar5);
      uVar3 = (ushort)*puVar36;
      local_1c = (uint)(byte)(&DAT_00818f58)[(iVar35 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar34 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      local_1c = local_1c + (local_7c >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar11 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20] +
               (local_84 >> 0x10);
      if (0x1f < (ushort)uVar11) {
        uVar11 = 0x1f;
      }
      local_68 = (uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar7 + (uVar28 & 0xffff) * 0x20);
      *(ushort *)puVar36 =
           ((ushort)*(byte *)(local_68 + iVar9) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                            iVar7 + (local_1c & 0xffff) * 0x20) + iVar8)) << 6 |
           (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar7 + (uVar11 & 0xffff) * 0x20) +
                            iVar10);
    }
  }
switchD_0061c3b0_default:
  return;
}


