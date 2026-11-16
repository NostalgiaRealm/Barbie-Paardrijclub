
/* ==== FUN_0060e680 @ 0060e680 ==== 
 * signature: undefined __thiscall FUN_0060e680(void * this, int param_1, int param_2)
 * body: 0060e680-0060f61c
 */

void __thiscall FUN_0060e680(void *this,int param_1,int param_2)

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
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  byte bVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  uint *puVar27;
  longlong lVar28;
  longlong lVar29;
  uint local_40;
  uint local_3c;
  uint local_20;
  uint local_1c;
  uint local_8;
  uint local_4;
  
  iVar20 = param_1;
  iVar4 = *(int *)((int)this + 0xc);
  iVar5 = *(int *)((int)this + 0x10);
  uVar18 = *(uint *)((int)this + 0x14);
  uVar6 = *(undefined4 *)((int)this + 0x18);
  lVar28 = __ftol();
  lVar29 = __ftol();
  uVar25 = (int)lVar29 - (int)lVar28;
  if (uVar25 != 0) {
    iVar7 = *(int *)((int)this + 0x24);
    param_1 = (int)*(ushort *)((int)this + 0x1c);
    local_40 = (uint)*(ushort *)((int)this + 0x1e);
    local_3c = (uint)*(ushort *)((int)this + 0x20);
    iVar17 = *(int *)(iVar20 + 0x1c);
    puVar27 = (uint *)(*(int *)this + (int)lVar28 * 2);
    iVar10 = *(int *)(iVar20 + 0x18);
    iVar20 = *(int *)(iVar20 + 0x20);
    iVar8 = ((*(int *)(param_2 + 0x18) - iVar10) / (int)uVar25) * 8;
    iVar9 = ((*(int *)(param_2 + 0x1c) - iVar17) / (int)uVar25) * 8;
    puVar1 = (uint *)((int)puVar27 + (uVar25 & 0xfffffff8) * 2);
    iVar23 = ((*(int *)(param_2 + 0x20) - iVar20) / (int)uVar25) * 8;
    bVar19 = (byte)uVar6;
    iVar16 = iVar10 / (iVar20 >> 9) << 0x12;
    iVar26 = iVar17 / (iVar20 >> 9) << 0x12;
    while( true ) {
      if (puVar27 == puVar1) break;
      iVar10 = iVar10 + iVar8;
      iVar17 = iVar17 + iVar9;
      iVar20 = iVar20 + iVar23;
      iVar11 = (iVar10 / (iVar20 >> 9)) * 0x40000;
      iVar12 = (iVar17 / (iVar20 >> 9)) * 0x40000;
      iVar13 = iVar11 - iVar16 >> 3;
      iVar14 = iVar12 - iVar26 >> 3;
      uVar2 = *(ushort *)
               ((iVar5 * 2 & iVar16 >> 0x13 | (iVar26 >> 0x14 & uVar18) << (bVar19 & 0x1f)) + iVar4)
      ;
      uVar21 = (uint)(uVar2 >> 0xb) + param_1;
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      uVar15 = ((uVar2 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)uVar15) {
        uVar15 = 0x1f;
      }
      local_20 = ((byte)uVar2 & 0x1f) + local_3c;
      if (0x1f < (ushort)local_20) {
        local_20 = 0x1f;
      }
      uVar22 = *puVar27 & 0xffff;
      *(ushort *)puVar27 =
           ((ushort)*(byte *)((uVar22 >> 6 & 0x1f) + iVar7 + (uVar15 & 0xffff) * 0x20) |
           (ushort)*(byte *)((uVar22 >> 0xb) + iVar7 + (uVar21 & 0xffff) * 0x20) << 5) << 6 |
           (ushort)*(byte *)((*puVar27 & 0x1f) + iVar7 + (local_20 & 0xffff) * 0x20);
      uVar2 = *(ushort *)((int)puVar27 + 2);
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar16 + iVar13 >> 0x13 |
                (iVar26 + iVar14 >> 0x14 & uVar18) << (bVar19 & 0x1f)) + iVar4);
      uVar21 = (uint)(uVar3 >> 0xb) + param_1;
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      uVar15 = ((uVar3 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)uVar15) {
        uVar15 = 0x1f;
      }
      local_1c = ((byte)uVar3 & 0x1f) + local_3c;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      *(ushort *)((int)puVar27 + 2) =
           ((ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7 + (uVar21 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7 + (uVar15 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((uVar2 & 0x1f) + iVar7 + (local_1c & 0xffff) * 0x20);
      iVar24 = iVar16 + iVar13 + iVar13;
      iVar16 = iVar26 + iVar14 + iVar14;
      uVar2 = (ushort)puVar27[1];
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar24 >> 0x13 | (iVar16 >> 0x14 & uVar18) << (bVar19 & 0x1f)) + iVar4)
      ;
      uVar21 = (uint)(uVar3 >> 0xb) + param_1;
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      uVar15 = ((uVar3 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)uVar15) {
        uVar15 = 0x1f;
      }
      local_1c = ((byte)uVar3 & 0x1f) + local_3c;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      *(ushort *)(puVar27 + 1) =
           ((ushort)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7 + (uVar15 & 0xffff) * 0x20) |
           (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7 + (uVar21 & 0xffff) * 0x20) << 5) << 6 |
           (ushort)*(byte *)((uVar2 & 0x1f) + iVar7 + (local_1c & 0xffff) * 0x20);
      iVar16 = iVar16 + iVar14;
      iVar24 = iVar24 + iVar13;
      uVar2 = *(ushort *)((int)puVar27 + 6);
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar24 >> 0x13 | (iVar16 >> 0x14 & uVar18) << (bVar19 & 0x1f)) + iVar4)
      ;
      uVar21 = (uint)(uVar3 >> 0xb) + param_1;
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      uVar15 = ((uVar3 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)uVar15) {
        uVar15 = 0x1f;
      }
      local_1c = ((byte)uVar3 & 0x1f) + local_3c;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      *(ushort *)((int)puVar27 + 6) =
           ((ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7 + (uVar21 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7 + (uVar15 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((uVar2 & 0x1f) + iVar7 + (local_1c & 0xffff) * 0x20);
      iVar24 = iVar24 + iVar13;
      iVar16 = iVar16 + iVar14;
      uVar2 = (ushort)puVar27[2];
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar24 >> 0x13 | (iVar16 >> 0x14 & uVar18) << (bVar19 & 0x1f)) + iVar4)
      ;
      uVar21 = (uint)(uVar3 >> 0xb) + param_1;
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      uVar15 = ((uVar3 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)uVar15) {
        uVar15 = 0x1f;
      }
      local_1c = ((byte)uVar3 & 0x1f) + local_3c;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      *(ushort *)(puVar27 + 2) =
           ((ushort)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7 + (uVar15 & 0xffff) * 0x20) |
           (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7 + (uVar21 & 0xffff) * 0x20) << 5) << 6 |
           (ushort)*(byte *)((uVar2 & 0x1f) + iVar7 + (local_1c & 0xffff) * 0x20);
      iVar16 = iVar16 + iVar14;
      iVar24 = iVar24 + iVar13;
      uVar2 = *(ushort *)((int)puVar27 + 10);
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar24 >> 0x13 | (iVar16 >> 0x14 & uVar18) << (bVar19 & 0x1f)) + iVar4)
      ;
      uVar21 = (uint)(uVar3 >> 0xb) + param_1;
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      uVar15 = ((uVar3 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)uVar15) {
        uVar15 = 0x1f;
      }
      local_1c = ((byte)uVar3 & 0x1f) + local_3c;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      *(ushort *)((int)puVar27 + 10) =
           ((ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7 + (uVar21 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7 + (uVar15 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((uVar2 & 0x1f) + iVar7 + (local_1c & 0xffff) * 0x20);
      iVar24 = iVar24 + iVar13;
      iVar16 = iVar16 + iVar14;
      uVar2 = (ushort)puVar27[3];
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar24 >> 0x13 | (iVar16 >> 0x14 & uVar18) << (bVar19 & 0x1f)) + iVar4)
      ;
      uVar21 = (uint)(uVar3 >> 0xb) + param_1;
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      uVar15 = ((uVar3 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)uVar15) {
        uVar15 = 0x1f;
      }
      local_1c = ((byte)uVar3 & 0x1f) + local_3c;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      *(ushort *)(puVar27 + 3) =
           ((ushort)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7 + (uVar15 & 0xffff) * 0x20) |
           (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7 + (uVar21 & 0xffff) * 0x20) << 5) << 6 |
           (ushort)*(byte *)((uVar2 & 0x1f) + iVar7 + (local_1c & 0xffff) * 0x20);
      uVar2 = *(ushort *)((int)puVar27 + 0xe);
      uVar3 = *(ushort *)
               ((iVar13 + iVar24 >> 0x13 & iVar5 * 2 |
                (iVar14 + iVar16 >> 0x14 & uVar18) << (bVar19 & 0x1f)) + iVar4);
      uVar21 = (uint)(uVar3 >> 0xb) + param_1;
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      uVar15 = ((uVar3 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)uVar15) {
        uVar15 = 0x1f;
      }
      param_2 = ((byte)uVar3 & 0x1f) + local_3c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      *(ushort *)((int)puVar27 + 0xe) =
           ((ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7 + (uVar21 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7 + (uVar15 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((uVar2 & 0x1f) + iVar7 + (param_2 & 0xffffU) * 0x20);
      puVar27 = puVar27 + 4;
      iVar16 = iVar11;
      iVar26 = iVar12;
    }
    uVar25 = uVar25 & 7;
    if (uVar25 != 0) {
      iVar23 = (int)(iVar20 + (iVar23 >> 3) * uVar25) >> 9;
      iVar20 = (((int)((iVar8 >> 3) * uVar25 + iVar10) / iVar23) * 0x40000 - iVar16) / (int)uVar25;
      iVar17 = (((int)((iVar9 >> 3) * uVar25 + iVar17) / iVar23) * 0x40000 - iVar26) / (int)uVar25;
      param_2 = iVar16;
      switch(uVar25) {
      case 1:
        break;
      case 7:
        uVar2 = *(ushort *)
                 ((iVar16 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar18) << (bVar19 & 0x1f)) +
                 iVar4);
        uVar3 = (ushort)*puVar27;
        uVar25 = (uint)(uVar2 >> 0xb) + param_1;
        if (0x1f < (ushort)uVar25) {
          uVar25 = 0x1f;
        }
        uVar21 = ((uVar2 & 0x7c0) >> 6) + local_40;
        if (0x1f < (ushort)uVar21) {
          uVar21 = 0x1f;
        }
        param_2 = ((byte)uVar2 & 0x1f) + local_3c;
        if (0x1f < (ushort)param_2) {
          param_2 = 0x1f;
        }
        *(ushort *)puVar27 =
             ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar7 + (uVar25 & 0xffff) * 0x20) << 5 |
             (ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar7 + (uVar21 & 0xffff) * 0x20)) << 6 |
             (ushort)*(byte *)((uVar3 & 0x1f) + iVar7 + (param_2 & 0xffffU) * 0x20);
        param_2 = iVar20 + iVar16;
        iVar26 = iVar26 + iVar17;
        puVar27 = (uint *)((int)puVar27 + 2);
      case 6:
        uVar2 = (ushort)*puVar27;
        uVar3 = *(ushort *)
                 ((iVar5 * 2 & param_2 >> 0x13 | (iVar26 >> 0x14 & uVar18) << (bVar19 & 0x1f)) +
                 iVar4);
        uVar25 = (uint)(uVar3 >> 0xb) + param_1;
        if (0x1f < (ushort)uVar25) {
          uVar25 = 0x1f;
        }
        uVar21 = ((uVar3 & 0x7c0) >> 6) + local_40;
        if (0x1f < (ushort)uVar21) {
          uVar21 = 0x1f;
        }
        local_4 = ((byte)uVar3 & 0x1f) + local_3c;
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        *(ushort *)puVar27 =
             ((ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7 + (uVar25 & 0xffff) * 0x20) << 5 |
             (ushort)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7 + (uVar21 & 0xffff) * 0x20)) << 6 |
             (ushort)*(byte *)((uVar2 & 0x1f) + iVar7 + (local_4 & 0xffff) * 0x20);
        iVar26 = iVar26 + iVar17;
        param_2 = param_2 + iVar20;
        puVar27 = (uint *)((int)puVar27 + 2);
      case 5:
        uVar2 = *(ushort *)
                 ((iVar5 * 2 & param_2 >> 0x13 | (iVar26 >> 0x14 & uVar18) << (bVar19 & 0x1f)) +
                 iVar4);
        uVar3 = (ushort)*puVar27;
        local_4 = (uint)(uVar2 >> 0xb) + param_1;
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        uVar25 = ((uVar2 & 0x7c0) >> 6) + local_40;
        if (0x1f < (ushort)uVar25) {
          uVar25 = 0x1f;
        }
        local_8 = ((byte)uVar2 & 0x1f) + local_3c;
        if (0x1f < (ushort)local_8) {
          local_8 = 0x1f;
        }
        param_2 = param_2 + iVar20;
        iVar26 = iVar26 + iVar17;
        *(ushort *)puVar27 =
             ((ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar7 + (uVar25 & 0xffff) * 0x20) |
             (ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar7 + (local_4 & 0xffff) * 0x20) << 5) << 6
             | (ushort)*(byte *)((uVar3 & 0x1f) + iVar7 + (local_8 & 0xffff) * 0x20);
        puVar27 = (uint *)((int)puVar27 + 2);
      case 4:
        uVar2 = (ushort)*puVar27;
        uVar3 = *(ushort *)
                 ((iVar5 * 2 & param_2 >> 0x13 | (iVar26 >> 0x14 & uVar18) << (bVar19 & 0x1f)) +
                 iVar4);
        uVar25 = (uint)(uVar3 >> 0xb) + param_1;
        if (0x1f < (ushort)uVar25) {
          uVar25 = 0x1f;
        }
        uVar21 = ((uVar3 & 0x7c0) >> 6) + local_40;
        if (0x1f < (ushort)uVar21) {
          uVar21 = 0x1f;
        }
        local_4 = ((byte)uVar3 & 0x1f) + local_3c;
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        *(ushort *)puVar27 =
             ((ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7 + (uVar25 & 0xffff) * 0x20) << 5 |
             (ushort)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7 + (uVar21 & 0xffff) * 0x20)) << 6 |
             (ushort)*(byte *)((uVar2 & 0x1f) + iVar7 + (local_4 & 0xffff) * 0x20);
        iVar26 = iVar26 + iVar17;
        param_2 = param_2 + iVar20;
        puVar27 = (uint *)((int)puVar27 + 2);
      case 3:
        uVar2 = *(ushort *)
                 ((iVar5 * 2 & param_2 >> 0x13 | (iVar26 >> 0x14 & uVar18) << (bVar19 & 0x1f)) +
                 iVar4);
        uVar3 = (ushort)*puVar27;
        local_4 = (uint)(uVar2 >> 0xb) + param_1;
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        uVar25 = ((uVar2 & 0x7c0) >> 6) + local_40;
        if (0x1f < (ushort)uVar25) {
          uVar25 = 0x1f;
        }
        local_8 = ((byte)uVar2 & 0x1f) + local_3c;
        if (0x1f < (ushort)local_8) {
          local_8 = 0x1f;
        }
        param_2 = param_2 + iVar20;
        iVar26 = iVar26 + iVar17;
        *(ushort *)puVar27 =
             ((ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar7 + (uVar25 & 0xffff) * 0x20) |
             (ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar7 + (local_4 & 0xffff) * 0x20) << 5) << 6
             | (ushort)*(byte *)((uVar3 & 0x1f) + iVar7 + (local_8 & 0xffff) * 0x20);
        puVar27 = (uint *)((int)puVar27 + 2);
      case 2:
        uVar2 = (ushort)*puVar27;
        uVar3 = *(ushort *)
                 ((iVar5 * 2 & param_2 >> 0x13 | (iVar26 >> 0x14 & uVar18) << (bVar19 & 0x1f)) +
                 iVar4);
        local_4 = (uint)(uVar3 >> 0xb) + param_1;
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        uVar25 = ((uVar3 & 0x7c0) >> 6) + local_40;
        if (0x1f < (ushort)uVar25) {
          uVar25 = 0x1f;
        }
        local_8 = ((byte)uVar3 & 0x1f) + local_3c;
        if (0x1f < (ushort)local_8) {
          local_8 = 0x1f;
        }
        *(ushort *)puVar27 =
             ((ushort)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7 + (uVar25 & 0xffff) * 0x20) |
             (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7 + (local_4 & 0xffff) * 0x20) << 5) << 6
             | (ushort)*(byte *)((uVar2 & 0x1f) + iVar7 + (local_8 & 0xffff) * 0x20);
        iVar26 = iVar26 + iVar17;
        iVar16 = param_2 + iVar20;
        puVar27 = (uint *)((int)puVar27 + 2);
        break;
      default:
        goto switchD_0060ef9a_default;
      }
      uVar2 = (ushort)*puVar27;
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar16 >> 0x13 | (iVar26 >> 0x14 & uVar18) << (bVar19 & 0x1f)) + iVar4)
      ;
      uVar18 = (uint)(uVar3 >> 0xb) + param_1;
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      local_40 = ((uVar3 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)local_40) {
        local_40 = 0x1f;
      }
      param_2 = ((byte)uVar3 & 0x1f) + local_3c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      *(ushort *)puVar27 =
           ((ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7 + (uVar18 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7 + (local_40 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((uVar2 & 0x1f) + iVar7 + (param_2 & 0xffffU) * 0x20);
    }
  }
switchD_0060ef9a_default:
  return;
}


