
/* ==== FUN_0053c390 @ 0053c390 ==== 
 * signature: undefined __thiscall FUN_0053c390(void * this, int param_1, uint param_2)
 * body: 0053c390-0053d44f
 */

void __thiscall FUN_0053c390(void *this,int param_1,uint param_2)

{
  byte *pbVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ushort uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  byte bVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  undefined1 *puVar25;
  int iVar26;
  ushort uVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  undefined1 *puVar31;
  int iVar32;
  int iVar33;
  longlong lVar34;
  longlong lVar35;
  uint local_3c;
  uint local_4;
  
  iVar4 = *(int *)((int)this + 0xc);
  uVar5 = *(uint *)((int)this + 0x10);
  uVar6 = *(uint *)((int)this + 0x14);
  uVar7 = *(undefined4 *)((int)this + 0x18);
  lVar34 = __ftol();
  lVar35 = __ftol();
  uVar30 = (int)lVar35 - (int)lVar34;
  if (uVar30 != 0) {
    iVar8 = *(int *)((int)this + 0x20);
    iVar9 = *(int *)((int)this + 0x1c);
    iVar10 = *(int *)((int)this + 0x24);
    sVar2 = *(short *)((int)this + 0x2a);
    sVar3 = *(short *)((int)this + 0x28);
    iVar11 = *(int *)((int)this + 0x34);
    iVar24 = *(int *)(param_1 + 0x18);
    iVar12 = *(int *)((int)this + 0x30);
    local_3c = (uint)*(ushort *)((int)this + 0x2c);
    iVar13 = *(int *)((int)this + 0x38);
    puVar25 = (undefined1 *)((int)lVar34 + *(int *)this);
    iVar26 = *(int *)(param_1 + 0x1c);
    iVar21 = *(int *)(param_1 + 0x20);
    iVar15 = ((*(int *)(param_2 + 0x18) - iVar24) / (int)uVar30) * 8;
    iVar16 = ((*(int *)(param_2 + 0x1c) - iVar26) / (int)uVar30) * 8;
    puVar31 = puVar25 + (uVar30 & 0xfffffff8);
    iVar28 = ((*(int *)(param_2 + 0x20) - iVar21) / (int)uVar30) * 8;
    bVar20 = (byte)uVar7;
    iVar33 = iVar24 / (iVar21 >> 9) << 0x12;
    iVar29 = iVar26 / (iVar21 >> 9) << 0x12;
    while( true ) {
      if (puVar25 == puVar31) break;
      iVar21 = iVar21 + iVar28;
      iVar24 = iVar24 + iVar15;
      iVar26 = iVar26 + iVar16;
      iVar17 = (iVar24 / (iVar21 >> 9)) * 0x40000;
      iVar18 = (iVar26 / (iVar21 >> 9)) * 0x40000;
      pbVar1 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                       iVar33 >> 0x14 & uVar5) + iVar4) * 4);
      iVar19 = iVar17 - iVar33 >> 3;
      iVar23 = iVar18 - iVar29 >> 3;
      param_1 = (int)*(byte *)((uint)pbVar1[2] + iVar10);
      uVar14 = (ushort)*(byte *)((uint)*pbVar1 + iVar9) + sVar3;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      uVar27 = (ushort)*(byte *)((uint)pbVar1[1] + iVar8) + sVar2;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      param_1 = param_1 + local_3c;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)uVar27 + iVar11);
      *puVar25 = *(undefined1 *)
                  ((uint)*(byte *)((param_1 & 0xffffU) + iVar13) +
                  DAT_0081d358 + ((uint)*(byte *)((uint)uVar14 + iVar12) * 0x20 + local_4) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 + iVar23 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                       iVar33 + iVar19 >> 0x14 & uVar5) + iVar4) * 4);
      param_1 = (int)*(byte *)((uint)pbVar1[2] + iVar10);
      uVar14 = (ushort)*(byte *)((uint)*pbVar1 + iVar9) + sVar3;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      uVar27 = (ushort)*(byte *)((uint)pbVar1[1] + iVar8) + sVar2;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      param_1 = param_1 + local_3c;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      iVar32 = iVar29 + iVar23 + iVar23;
      local_4 = (uint)*(byte *)((uint)uVar27 + iVar11);
      iVar29 = iVar33 + iVar19 + iVar19;
      puVar25[1] = *(undefined1 *)
                    ((uint)*(byte *)((param_1 & 0xffffU) + iVar13) +
                    DAT_0081d358 + ((uint)*(byte *)((uint)uVar14 + iVar12) * 0x20 + local_4) * 0x20)
      ;
      pbVar1 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar32 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                       iVar29 >> 0x14 & uVar5) + iVar4) * 4);
      param_1 = (int)*(byte *)((uint)pbVar1[2] + iVar10);
      uVar14 = (ushort)*(byte *)((uint)*pbVar1 + iVar9) + sVar3;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      uVar27 = (ushort)*(byte *)((uint)pbVar1[1] + iVar8) + sVar2;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      param_1 = param_1 + local_3c;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      iVar32 = iVar32 + iVar23;
      local_4 = (uint)*(byte *)((uint)uVar27 + iVar11);
      iVar29 = iVar29 + iVar19;
      puVar25[2] = *(undefined1 *)
                    ((uint)*(byte *)((param_1 & 0xffffU) + iVar13) +
                    DAT_0081d358 + ((uint)*(byte *)((uint)uVar14 + iVar12) * 0x20 + local_4) * 0x20)
      ;
      pbVar1 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar32 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                       iVar29 >> 0x14 & uVar5) + iVar4) * 4);
      param_1 = (int)*(byte *)((uint)pbVar1[2] + iVar10);
      uVar14 = (ushort)*(byte *)((uint)*pbVar1 + iVar9) + sVar3;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      uVar27 = (ushort)*(byte *)((uint)pbVar1[1] + iVar8) + sVar2;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      param_1 = param_1 + local_3c;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      iVar32 = iVar32 + iVar23;
      local_4 = (uint)*(byte *)((uint)uVar27 + iVar11);
      iVar29 = iVar29 + iVar19;
      puVar25[3] = *(undefined1 *)
                    ((uint)*(byte *)((param_1 & 0xffffU) + iVar13) +
                    DAT_0081d358 + ((uint)*(byte *)((uint)uVar14 + iVar12) * 0x20 + local_4) * 0x20)
      ;
      pbVar1 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar32 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                       iVar29 >> 0x14 & uVar5) + iVar4) * 4);
      param_1 = (int)*(byte *)((uint)pbVar1[2] + iVar10);
      uVar14 = (ushort)*(byte *)((uint)*pbVar1 + iVar9) + sVar3;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      uVar27 = (ushort)*(byte *)((uint)pbVar1[1] + iVar8) + sVar2;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      param_1 = param_1 + local_3c;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      iVar32 = iVar32 + iVar23;
      local_4 = (uint)*(byte *)((uint)uVar27 + iVar11);
      iVar29 = iVar29 + iVar19;
      puVar25[4] = *(undefined1 *)
                    ((uint)*(byte *)((param_1 & 0xffffU) + iVar13) +
                    DAT_0081d358 + ((uint)*(byte *)((uint)uVar14 + iVar12) * 0x20 + local_4) * 0x20)
      ;
      pbVar1 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar32 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                       iVar29 >> 0x14 & uVar5) + iVar4) * 4);
      param_1 = (int)*(byte *)((uint)pbVar1[2] + iVar10);
      uVar14 = (ushort)*(byte *)((uint)*pbVar1 + iVar9) + sVar3;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      uVar27 = (ushort)*(byte *)((uint)pbVar1[1] + iVar8) + sVar2;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      param_1 = param_1 + local_3c;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      iVar32 = iVar32 + iVar23;
      local_4 = (uint)*(byte *)((uint)uVar27 + iVar11);
      iVar29 = iVar29 + iVar19;
      puVar25[5] = *(undefined1 *)
                    ((uint)*(byte *)((param_1 & 0xffffU) + iVar13) +
                    DAT_0081d358 + ((uint)*(byte *)((uint)uVar14 + iVar12) * 0x20 + local_4) * 0x20)
      ;
      pbVar1 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar32 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                       iVar29 >> 0x14 & uVar5) + iVar4) * 4);
      param_1 = (int)*(byte *)((uint)pbVar1[2] + iVar10);
      uVar14 = (ushort)*(byte *)((uint)*pbVar1 + iVar9) + sVar3;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      uVar27 = (ushort)*(byte *)((uint)pbVar1[1] + iVar8) + sVar2;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      param_1 = param_1 + local_3c;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)uVar27 + iVar11);
      puVar25[6] = *(undefined1 *)
                    ((uint)*(byte *)((param_1 & 0xffffU) + iVar13) +
                    DAT_0081d358 + ((uint)*(byte *)((uint)uVar14 + iVar12) * 0x20 + local_4) * 0x20)
      ;
      uVar22 = (uint)*(byte *)(((iVar23 + iVar32 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                               iVar19 + iVar29 >> 0x14 & uVar5) + iVar4);
      pbVar1 = (byte *)(DAT_00825364 + uVar22 * 4);
      uVar14 = (ushort)*(byte *)((uint)*pbVar1 + iVar9) + sVar3;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      uVar27 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar22 * 4) + iVar8) + sVar2;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      uVar22 = *(byte *)((uint)pbVar1[2] + iVar10) + local_3c;
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      puVar25[7] = *(undefined1 *)
                    ((uint)*(byte *)((uVar22 & 0xffff) + iVar13) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar14 + iVar12) * 0x20 +
                    (uint)*(byte *)((uint)uVar27 + iVar11)) * 0x20);
      puVar25 = puVar25 + 8;
      iVar33 = iVar17;
      iVar29 = iVar18;
    }
    uVar30 = uVar30 & 7;
    if (uVar30 != 0) {
      iVar21 = (int)(iVar21 + (iVar28 >> 3) * uVar30) >> 9;
      iVar24 = (((int)((iVar15 >> 3) * uVar30 + iVar24) / iVar21) * 0x40000 - iVar33) / (int)uVar30;
      iVar26 = (((int)((iVar16 >> 3) * uVar30 + iVar26) / iVar21) * 0x40000 - iVar29) / (int)uVar30;
      puVar31 = puVar25;
      switch(uVar30) {
      case 7:
        param_2 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                  iVar33 >> 0x14 & uVar5) + iVar4);
        pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
        uVar14 = (ushort)*(byte *)((uint)*pbVar1 + iVar9) + sVar3;
        if (0x1f < uVar14) {
          uVar14 = 0x1f;
        }
        uVar27 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + iVar8) + sVar2;
        if (0x1f < uVar27) {
          uVar27 = 0x1f;
        }
        uVar30 = *(byte *)((uint)pbVar1[2] + iVar10) + local_3c;
        if (0x1f < (ushort)uVar30) {
          uVar30 = 0x1f;
        }
        iVar33 = iVar33 + iVar24;
        puVar31 = puVar25 + 1;
        *puVar25 = *(undefined1 *)
                    ((uint)*(byte *)((uVar30 & 0xffff) + iVar13) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar14 + iVar12) * 0x20 +
                    (uint)*(byte *)((uint)uVar27 + iVar11)) * 0x20);
        iVar29 = iVar26 + iVar29;
      case 6:
        param_2 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                  iVar33 >> 0x14 & uVar5) + iVar4);
        pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
        uVar14 = (ushort)*(byte *)((uint)*pbVar1 + iVar9) + sVar3;
        if (0x1f < uVar14) {
          uVar14 = 0x1f;
        }
        uVar27 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + iVar8) + sVar2;
        if (0x1f < uVar27) {
          uVar27 = 0x1f;
        }
        uVar30 = *(byte *)((uint)pbVar1[2] + iVar10) + local_3c;
        if (0x1f < (ushort)uVar30) {
          uVar30 = 0x1f;
        }
        iVar29 = iVar29 + iVar26;
        *puVar31 = *(undefined1 *)
                    ((uint)*(byte *)((uVar30 & 0xffff) + iVar13) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar14 + iVar12) * 0x20 +
                    (uint)*(byte *)((uint)uVar27 + iVar11)) * 0x20);
        iVar33 = iVar33 + iVar24;
        puVar25 = puVar31 + 1;
      case 5:
        param_2 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                  iVar33 >> 0x14 & uVar5) + iVar4);
        pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
        uVar14 = (ushort)*(byte *)((uint)*pbVar1 + iVar9) + sVar3;
        if (0x1f < uVar14) {
          uVar14 = 0x1f;
        }
        uVar27 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + iVar8) + sVar2;
        if (0x1f < uVar27) {
          uVar27 = 0x1f;
        }
        uVar30 = *(byte *)((uint)pbVar1[2] + iVar10) + local_3c;
        if (0x1f < (ushort)uVar30) {
          uVar30 = 0x1f;
        }
        iVar29 = iVar29 + iVar26;
        *puVar25 = *(undefined1 *)
                    ((uint)*(byte *)((uVar30 & 0xffff) + iVar13) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar14 + iVar12) * 0x20 +
                    (uint)*(byte *)((uint)uVar27 + iVar11)) * 0x20);
        iVar33 = iVar33 + iVar24;
        puVar25 = puVar25 + 1;
      case 4:
        param_2 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                  iVar33 >> 0x14 & uVar5) + iVar4);
        pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
        uVar14 = (ushort)*(byte *)((uint)*pbVar1 + iVar9) + sVar3;
        if (0x1f < uVar14) {
          uVar14 = 0x1f;
        }
        uVar27 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + iVar8) + sVar2;
        if (0x1f < uVar27) {
          uVar27 = 0x1f;
        }
        uVar30 = *(byte *)((uint)pbVar1[2] + iVar10) + local_3c;
        if (0x1f < (ushort)uVar30) {
          uVar30 = 0x1f;
        }
        iVar29 = iVar29 + iVar26;
        *puVar25 = *(undefined1 *)
                    ((uint)*(byte *)((uVar30 & 0xffff) + iVar13) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar14 + iVar12) * 0x20 +
                    (uint)*(byte *)((uint)uVar27 + iVar11)) * 0x20);
        iVar33 = iVar33 + iVar24;
        puVar25 = puVar25 + 1;
      case 3:
        param_2 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                  iVar33 >> 0x14 & uVar5) + iVar4);
        pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
        uVar14 = (ushort)*(byte *)((uint)*pbVar1 + iVar9) + sVar3;
        if (0x1f < uVar14) {
          uVar14 = 0x1f;
        }
        uVar27 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + iVar8) + sVar2;
        if (0x1f < uVar27) {
          uVar27 = 0x1f;
        }
        uVar30 = *(byte *)((uint)pbVar1[2] + iVar10) + local_3c;
        if (0x1f < (ushort)uVar30) {
          uVar30 = 0x1f;
        }
        iVar29 = iVar29 + iVar26;
        *puVar25 = *(undefined1 *)
                    ((uint)*(byte *)((uVar30 & 0xffff) + iVar13) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar14 + iVar12) * 0x20 +
                    (uint)*(byte *)((uint)uVar27 + iVar11)) * 0x20);
        iVar33 = iVar33 + iVar24;
        puVar25 = puVar25 + 1;
      case 2:
        param_2 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                  iVar33 >> 0x14 & uVar5) + iVar4);
        pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
        uVar14 = (ushort)*(byte *)((uint)*pbVar1 + iVar9) + sVar3;
        if (0x1f < uVar14) {
          uVar14 = 0x1f;
        }
        uVar27 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + iVar8) + sVar2;
        if (0x1f < uVar27) {
          uVar27 = 0x1f;
        }
        uVar30 = *(byte *)((uint)pbVar1[2] + iVar10) + local_3c;
        if (0x1f < (ushort)uVar30) {
          uVar30 = 0x1f;
        }
        iVar29 = iVar29 + iVar26;
        *puVar25 = *(undefined1 *)
                    ((uint)*(byte *)((uVar30 & 0xffff) + iVar13) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar14 + iVar12) * 0x20 +
                    (uint)*(byte *)((uint)uVar27 + iVar11)) * 0x20);
        iVar33 = iVar33 + iVar24;
        puVar25 = puVar25 + 1;
      case 1:
        param_2 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                  iVar33 >> 0x14 & uVar5) + iVar4);
        pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
        uVar14 = (ushort)*(byte *)((uint)*pbVar1 + iVar9) + sVar3;
        if (0x1f < uVar14) {
          uVar14 = 0x1f;
        }
        uVar27 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + iVar8) + sVar2;
        if (0x1f < uVar27) {
          uVar27 = 0x1f;
        }
        local_3c = *(byte *)((uint)pbVar1[2] + iVar10) + local_3c;
        if (0x1f < (ushort)local_3c) {
          local_3c = 0x1f;
        }
        *puVar25 = *(undefined1 *)
                    ((uint)*(byte *)((local_3c & 0xffff) + iVar13) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar14 + iVar12) * 0x20 +
                    (uint)*(byte *)((uint)uVar27 + iVar11)) * 0x20);
      }
    }
  }
  return;
}


