
/* ==== FUN_54474ad8 @ 54474ad8 ==== 
 * signature: undefined __cdecl FUN_54474ad8(int param_1, int param_2, int param_3, undefined8 * param_4)
 * body: 54474ad8-54474df1
 */

/* WARNING: Removing unreachable block (ram,0x54474c10) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_54474ad8(int param_1,int param_2,int param_3,undefined8 *param_4)

{
  byte bVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 uVar4;
  bool bVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined8 *puVar19;
  ushort uVar25;
  int iVar20;
  ulonglong *puVar21;
  int iVar22;
  ushort uVar26;
  ushort uVar30;
  undefined8 uVar23;
  ulonglong *puVar27;
  ulonglong uVar24;
  int iVar28;
  int iVar29;
  ulonglong *puVar31;
  ulonglong *puVar33;
  ulonglong uVar32;
  ulonglong *puVar34;
  undefined8 uVar35;
  ulonglong *puVar36;
  ulonglong uVar37;
  
  uVar2 = *(ushort *)(param_2 + 2);
  bVar1 = *(byte *)(param_2 + 1);
  if (uVar2 == 0) {
    return;
  }
  _DAT_5448a264 = param_1 + 0x348;
  iVar20 = *(int *)(param_1 + 0x94);
  uVar18 = 0;
  if (*(int *)(iVar20 + 0x2c) == 1) {
    uVar18 = 0x1000;
  }
  uVar9 = -(uint)(*(int *)(iVar20 + 0xc) != 0) & 8;
  uVar10 = -(uint)(*(int *)(iVar20 + 0x20) != 0) & 1;
  uVar11 = -(uint)(*(int *)(iVar20 + 0x60) != 0) & 4;
  uVar12 = -(uint)(*(int *)(iVar20 + 100) != 0) & 4;
  uVar13 = -(uint)(*(int *)(iVar20 + 0x28) != 0) & 2;
  uVar14 = -(uint)(*(int *)(iVar20 + 0x30) != 0) & 0x40;
  uVar15 = -(uint)(*(int *)(iVar20 + 0x3c) != 0) & 0x10;
  uVar16 = -(uint)(*(int *)(iVar20 + 4) != 0) & 0x200;
  uVar17 = -(uint)(*(int *)(iVar20 + 8) != 0) & 0x400;
  DAT_5448a254 = uVar18 | uVar9 | uVar10 | uVar11 | uVar12 | uVar13 | uVar14 | uVar15 | uVar16 |
                 uVar17;
  if (uVar15 == 0) {
    DAT_54489590 = 0;
  }
  else {
    DAT_54489590 = 4;
  }
  piVar3 = *(int **)(param_1 + 0xd0);
  if (piVar3 != (int *)0x0) {
    iVar22 = *piVar3;
    DAT_5448a254 = DAT_5448a254 | 0x20;
    DAT_5448a260 = *(undefined **)(iVar22 + 0x2c);
    if (uVar11 != 0 || uVar12 != 0) {
      if (piVar3[0xb] == 0) {
        DAT_5448a254 = uVar18 | uVar9 | uVar10 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | 0x20;
      }
      else {
        DAT_54489398 = piVar3[0xc];
      }
    }
    _DAT_544898f8 = piVar3[0xd];
    _DAT_544898f0 = piVar3[0xe];
    _DAT_54489360 = 0xf - _DAT_544898f8;
    uVar25 = (ushort)((ulonglong)DAT_54489328 >> 0x10);
    uVar26 = (ushort)((ulonglong)DAT_54489328 >> 0x20);
    uVar30 = (ushort)((ulonglong)DAT_54489328 >> 0x30);
    DAT_54489318 = CONCAT26(uVar30 >> CONCAT44(uRam54489364,_DAT_54489360),
                            CONCAT24(uVar26 >> CONCAT44(uRam54489364,_DAT_54489360),
                                     CONCAT22(uVar25 >> CONCAT44(uRam54489364,_DAT_54489360),
                                              (ushort)DAT_54489328 >>
                                              CONCAT44(uRam54489364,_DAT_54489360))));
    DAT_54489320 = CONCAT26(uVar30 >> CONCAT44(uRam5448936c,_DAT_54489368),
                            CONCAT24(uVar26 >> CONCAT44(uRam5448936c,_DAT_54489368),
                                     CONCAT22(uVar25 >> CONCAT44(uRam5448936c,_DAT_54489368),
                                              (ushort)DAT_54489328 >>
                                              CONCAT44(uRam5448936c,_DAT_54489368))));
    _DAT_54489368 = 0xf - _DAT_544898f0;
    DAT_544892e8._0_4_ = _DAT_544898f8 + 0x30;
    _DAT_544892f0 = _DAT_544898f8 + _DAT_544898f0;
    uVar18 = (*(int *)(iVar22 + 4) + -1) * 0x10000;
    _DAT_544892f8 = uVar18 >> ((byte)_DAT_544898f8 & 0x1f);
    bVar5 = (_DAT_544898f8 & 0x1f) == 0;
    _DAT_54489300 = 0x29;
    _DAT_54489308 = 9;
    DAT_5448a26c = FUN_54475c67;
    iVar28 = *(int *)(iVar22 + 0x14);
    if (bVar5 && uVar18 == 0 || !bVar5 && _DAT_544892f8 == 0) goto LAB_54474d17;
    DAT_5448a274 = ((*(int *)(iVar22 + 0x18) + 3U >> 2) - 1) * 2;
    DAT_5448a26c = FUN_54475c97;
    DAT_5448a270 = iVar28;
    if (iVar28 != 0) {
      if ((DAT_5448a254 & 0x40) != 0) {
        DAT_5448a26c = FUN_54475ccf;
      }
      goto LAB_54474d17;
    }
  }
  DAT_5448a26c = FUN_54475c67;
  DAT_5448a260 = &DAT_5448a268;
  DAT_544892e8._0_4_ = 0x40;
  _DAT_544892f0 = 0x40;
  DAT_5448a254 = DAT_5448a254 & 0xffffff97;
LAB_54474d17:
  _DAT_54489494 = 0xffffffff;
  _DAT_54489490 = 0xffffffff;
  if ((DAT_5448a254 & 1) != 0) {
    uVar4 = *(undefined4 *)(iVar20 + 0x24);
    uVar25 = (ushort)(((ulonglong)(byte)((uint)uVar4 >> 0x18) << 0x38) >> 0x30);
    DAT_54489388 = CONCAT26(uVar25 >> 1,
                            CONCAT24((ushort)(((ulonglong)
                                               CONCAT21(uVar25,(char)((uint)uVar4 >> 0x10)) << 0x28)
                                             >> 0x20) >> 1,
                                     CONCAT22((ushort)(((ulonglong)(byte)((uint)uVar4 >> 8) << 0x18)
                                                      >> 0x10) >> 1,(ushort)(byte)uVar4 << 7))) |
                   _DAT_54489390;
  }
  iVar20 = -(uint)((DAT_5448a254 & 2) != 0);
  _DAT_54489478 = CONCAT44(iVar20,iVar20) | DAT_5448a068;
  _DAT_54489480 = ((-(uint)((DAT_5448a254 & 1) != 0) ^ _DAT_5448a018) & 0x7fff) << 0x30;
  _DAT_54489488 =
       CONCAT44(-(uint)((DAT_5448a254 & 0x200) != 0),-(uint)((DAT_5448a254 & 0x400) != 0));
  DAT_5448a25c = 1;
  if ((DAT_5448a254 & 5) == 0) {
    if ((DAT_5448a254 & 0x1000) == 0) {
      if (((DAT_5448a254 & 0x20) == 0) || ((DAT_5448a254 & 0x40) == 0)) {
        DAT_5448a25c = 1;
        if (((DAT_5448a254 & 2) == 0) && (DAT_5448a25c = 5, (DAT_5448a254 & 0x20) == 0)) {
          DAT_5448a25c = 3;
        }
      }
      else {
        DAT_5448a25c = 0xb;
      }
    }
    else if ((DAT_5448a254 & 0x20) == 0) {
      DAT_5448a25c = 7;
    }
    else if ((DAT_5448a254 & 0x40) == 0) {
      DAT_5448a25c = 9;
    }
    else {
      DAT_5448a25c = 1;
    }
  }
  DAT_5448a258 = DAT_5448a254;
  if ((DAT_5448a254 & 0x20) != 0) {
    uVar18 = FUN_54479f0f();
    if ((uVar18 ^ DAT_5448a25c) != DAT_544897a0) {
      DAT_544897a0 = uVar18 ^ DAT_5448a25c;
      FUN_54479ea8();
    }
  }
  DAT_5448a1a8._0_4_ = *(uint *)(*(int *)(param_1 + 200) + 0x2c) & 0xfffffff8;
  _DAT_5448a1a0 = *(uint *)(*(int *)(param_1 + 200) + 0xc) & 0xfffffff8;
  uVar18 = (uint)(uVar2 >> 1);
  do {
    while( true ) {
      sVar6 = (short)((ulonglong)DAT_5448a040 >> 0x10);
      sVar7 = (short)((ulonglong)DAT_5448a040 >> 0x20);
      sVar8 = (short)((ulonglong)DAT_5448a040 >> 0x30);
      if (uVar18 == 0) {
        if ((uVar2 & 1) == 0) {
          return;
        }
        uVar23 = psllw(*param_4,5);
        uVar35 = psllw(*param_4,5);
        puVar21 = (ulonglong *)((uint)(ushort)uVar23 + param_3);
        puVar27 = (ulonglong *)((uint)(ushort)((ulonglong)uVar23 >> 0x10) + param_3);
        _DAT_5448a130 = CONCAT44(puVar27,puVar21);
        puVar31 = (ulonglong *)((uint)(ushort)((ulonglong)uVar23 >> 0x20) + param_3);
        puVar33 = (ulonglong *)((uint)(ushort)((ulonglong)uVar35 >> 0x20) + param_3);
        _DAT_5448a140 = CONCAT44(puVar33,puVar31);
        puVar34 = (ulonglong *)((uint)(ushort)uVar35 + param_3);
        puVar36 = (ulonglong *)((uint)(ushort)((ulonglong)uVar35 >> 0x10) + param_3);
        _DAT_5448a138 = CONCAT44(puVar36,puVar34);
        uVar24 = *puVar21 & DAT_5448a010;
        uVar32 = *puVar27 & DAT_5448a010;
        iVar20 = (int)uVar24;
        iVar28 = (int)(uVar24 >> 0x20);
        uVar24 = *puVar34 & DAT_5448a010;
        uVar37 = *puVar36 & DAT_5448a010;
        iVar22 = (int)uVar24;
        iVar29 = (int)(uVar24 >> 0x20);
        uVar24 = *puVar33 & DAT_5448a010;
        uVar23 = packssdw(CONCAT44((int)(uVar32 >> 0x20) - iVar28 >> 8,(int)uVar32 - iVar20 >> 8),
                          CONCAT44((int)(uVar37 >> 0x20) - iVar29 >> 8,(int)uVar37 - iVar22 >> 8));
        uVar24 = packssdw(CONCAT44((int)((*puVar31 & DAT_5448a010) >> 0x20) - iVar28 >> 8,
                                   (int)(*puVar31 & DAT_5448a010) - iVar20 >> 8),
                          CONCAT44((int)(uVar24 >> 0x20) - iVar29 >> 8,(int)uVar24 - iVar22 >> 8));
        uVar24 = uVar24 ^ _DAT_5448a038;
        uVar18 = (uint)((ulonglong)uVar23 >> 0x20);
        _DAT_544892e0 =
             pmaddwd(CONCAT44(uVar18 >> 0x10,(uint)uVar23 >> 0x10) |
                     CONCAT44(uVar18 << 0x10,(uint)uVar23 << 0x10),
                     CONCAT26((short)(uVar24 >> 0x30) + sVar8,
                              CONCAT24((short)(uVar24 >> 0x20) + sVar7,
                                       CONCAT22((short)(uVar24 >> 0x10) + sVar6,
                                                (short)uVar24 + (short)DAT_5448a040))));
        if ((int)_DAT_544892e0 < 1) {
          return;
        }
        FUN_544750f5((uint)puVar31);
        return;
      }
      puVar19 = (undefined8 *)((int)param_4 + (uint)bVar1);
      uVar23 = psllw(*param_4,5);
      uVar35 = psllw(*puVar19,5);
      puVar21 = (ulonglong *)((uint)(ushort)uVar23 + param_3);
      puVar27 = (ulonglong *)((uint)(ushort)((ulonglong)uVar23 >> 0x10) + param_3);
      _DAT_5448a130 = CONCAT44(puVar27,puVar21);
      puVar31 = (ulonglong *)((uint)(ushort)((ulonglong)uVar23 >> 0x20) + param_3);
      puVar33 = (ulonglong *)((uint)(ushort)((ulonglong)uVar35 >> 0x20) + param_3);
      _DAT_5448a140 = CONCAT44(puVar33,puVar31);
      puVar34 = (ulonglong *)((uint)(ushort)uVar35 + param_3);
      puVar36 = (ulonglong *)((uint)(ushort)((ulonglong)uVar35 >> 0x10) + param_3);
      _DAT_5448a138 = CONCAT44(puVar36,puVar34);
      uVar24 = *puVar21 & DAT_5448a010;
      uVar32 = *puVar27 & DAT_5448a010;
      iVar20 = (int)uVar24;
      iVar28 = (int)(uVar24 >> 0x20);
      uVar24 = *puVar34 & DAT_5448a010;
      uVar37 = *puVar36 & DAT_5448a010;
      iVar22 = (int)uVar24;
      iVar29 = (int)(uVar24 >> 0x20);
      uVar23 = packssdw(CONCAT44((int)(uVar32 >> 0x20) - iVar28 >> 8,(int)uVar32 - iVar20 >> 8),
                        CONCAT44((int)(uVar37 >> 0x20) - iVar29 >> 8,(int)uVar37 - iVar22 >> 8));
      uVar24 = packssdw(CONCAT44((int)((*puVar31 & DAT_5448a010) >> 0x20) - iVar28 >> 8,
                                 (int)(*puVar31 & DAT_5448a010) - iVar20 >> 8),
                        CONCAT44((int)((*puVar33 & DAT_5448a010) >> 0x20) - iVar29 >> 8,
                                 (int)(*puVar33 & DAT_5448a010) - iVar22 >> 8));
      uVar24 = uVar24 ^ _DAT_5448a038;
      uVar9 = (uint)((ulonglong)uVar23 >> 0x20);
      _DAT_544892e0 =
           pmaddwd(CONCAT44(uVar9 >> 0x10,(uint)uVar23 >> 0x10) |
                   CONCAT44(uVar9 << 0x10,(uint)uVar23 << 0x10),
                   CONCAT26((short)(uVar24 >> 0x30) + sVar8,
                            CONCAT24((short)(uVar24 >> 0x20) + sVar7,
                                     CONCAT22((short)(uVar24 >> 0x10) + sVar6,
                                              (short)uVar24 + (short)DAT_5448a040))));
      param_4 = (undefined8 *)((int)puVar19 + (uint)bVar1);
      uVar24 = packssdw(_DAT_544892e0,_DAT_544892e0);
      if (((uint)uVar24 & 0x80008000) != 0x80008000) break;
joined_r0x54474fd9:
      uVar18 = uVar18 - 1;
    }
    if ((uVar24 & 0x80008000) == 0) {
      FUN_544750f5((uint)puVar31);
LAB_54474fc4:
      _DAT_544892e0 = CONCAT44(DAT_544892e4,DAT_544892e4);
      FUN_544750f5((uint)puVar33);
      goto joined_r0x54474fd9;
    }
    if ((uVar24 & 0x80000000) == 0) goto LAB_54474fc4;
    FUN_544750f5((uint)puVar31);
    uVar18 = uVar18 - 1;
  } while( true );
}


