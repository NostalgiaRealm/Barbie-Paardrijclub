
/* ==== FUN_54463000 @ 54463000 ==== 
 * signature: undefined __cdecl FUN_54463000(int param_1, int param_2, int param_3, undefined8 * param_4)
 * body: 54463000-54463345
 */

/* WARNING: Removing unreachable block (ram,0x54463164) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_54463000(int param_1,int param_2,int param_3,undefined8 *param_4)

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
  undefined8 *puVar10;
  ushort uVar16;
  int iVar11;
  ulonglong *puVar12;
  int iVar13;
  ushort uVar17;
  ushort uVar21;
  undefined8 uVar14;
  ulonglong *puVar18;
  ulonglong uVar15;
  int iVar19;
  int iVar20;
  ulonglong *puVar22;
  ulonglong *puVar24;
  ulonglong uVar23;
  uint uVar25;
  ulonglong *puVar26;
  undefined8 uVar27;
  ulonglong *puVar28;
  ulonglong uVar29;
  
  uVar2 = *(ushort *)(param_2 + 2);
  bVar1 = *(byte *)(param_2 + 1);
  if (uVar2 == 0) {
    return;
  }
  _DAT_54488f94 = param_1 + 0x348;
  iVar11 = *(int *)(param_1 + 0x94);
  uVar9 = 0;
  if (*(int *)(iVar11 + 0x2c) == 1) {
    uVar9 = 0x1000;
  }
  uVar9 = uVar9 | -(uint)(*(int *)(iVar11 + 0xc) != 0) & 8 |
          -(uint)(*(int *)(iVar11 + 0x20) != 0) & 1 | -(uint)(*(int *)(iVar11 + 0x60) != 0) & 4 |
          -(uint)(*(int *)(iVar11 + 100) != 0) & 4 | -(uint)(*(int *)(iVar11 + 0x28) != 0) & 2 |
          -(uint)(*(int *)(iVar11 + 0x30) != 0) & 0x40 |
          -(uint)(*(int *)(iVar11 + 0x3c) != 0) & 0x10 | -(uint)(*(int *)(iVar11 + 4) != 0) & 0x200
          | -(uint)(*(int *)(iVar11 + 8) != 0) & 0x400;
  _DAT_544881c0 = 0xffffffff;
  _DAT_544881c4 = 0xffffffff;
  if (*(int *)(iVar11 + 0x48) == 7) {
    _DAT_544881c0 = 0;
    uVar9 = uVar9 | 0x4000;
  }
  if (*(int *)(iVar11 + 0x48) == 8) {
    _DAT_544881c4 = 0;
    uVar9 = uVar9 | 0x8000;
  }
  if ((uVar9 & 0x10) == 0) {
    _DAT_544882c0 = 0;
  }
  else {
    _DAT_544882c0 = 4;
  }
  piVar3 = *(int **)(param_1 + 0xd0);
  DAT_54488f84 = uVar9;
  if (piVar3 != (int *)0x0) {
    iVar13 = *piVar3;
    DAT_54488f84 = uVar9 | 0x20;
    DAT_54488f90 = *(undefined **)(iVar13 + 0x2c);
    if ((uVar9 & 4) != 0) {
      if (piVar3[0xb] == 0) {
        DAT_54488f84 = uVar9 & 0xfffffffb | 0x20;
      }
      else {
        DAT_544880c8 = piVar3[0xc];
      }
    }
    _DAT_54488628 = piVar3[0xd];
    _DAT_54488620 = piVar3[0xe];
    _DAT_54488090 = 0xf - _DAT_54488628;
    uVar16 = (ushort)((ulonglong)DAT_54488058 >> 0x10);
    uVar17 = (ushort)((ulonglong)DAT_54488058 >> 0x20);
    uVar21 = (ushort)((ulonglong)DAT_54488058 >> 0x30);
    _DAT_54488048 =
         CONCAT26(uVar21 >> CONCAT44(uRam54488094,_DAT_54488090),
                  CONCAT24(uVar17 >> CONCAT44(uRam54488094,_DAT_54488090),
                           CONCAT22(uVar16 >> CONCAT44(uRam54488094,_DAT_54488090),
                                    (ushort)DAT_54488058 >> CONCAT44(uRam54488094,_DAT_54488090))));
    _DAT_54488050 =
         CONCAT26(uVar21 >> CONCAT44(uRam5448809c,_DAT_54488098),
                  CONCAT24(uVar17 >> CONCAT44(uRam5448809c,_DAT_54488098),
                           CONCAT22(uVar16 >> CONCAT44(uRam5448809c,_DAT_54488098),
                                    (ushort)DAT_54488058 >> CONCAT44(uRam5448809c,_DAT_54488098))));
    _DAT_54488098 = 0xf - _DAT_54488620;
    DAT_54488018._0_4_ = _DAT_54488628 + 0x30;
    _DAT_54488020 = _DAT_54488628 + _DAT_54488620;
    uVar9 = (*(int *)(iVar13 + 4) + -1) * 0x10000;
    _DAT_54488028 = uVar9 >> ((byte)_DAT_54488628 & 0x1f);
    bVar5 = (_DAT_54488628 & 0x1f) == 0;
    _DAT_54488030 = 0x29;
    _DAT_54488038 = 9;
    _DAT_54488f9c = FUN_544641f6;
    iVar19 = *(int *)(iVar13 + 0x14);
    if (bVar5 && uVar9 == 0 || !bVar5 && _DAT_54488028 == 0) goto LAB_5446326b;
    DAT_54488fa4 = ((*(int *)(iVar13 + 0x18) + 3U >> 2) - 1) * 2;
    _DAT_54488f9c = FUN_54464226;
    DAT_54488fa0 = iVar19;
    if (iVar19 != 0) {
      if ((DAT_54488f84 & 0x40) != 0) {
        _DAT_54488f9c = FUN_5446425e;
      }
      goto LAB_5446326b;
    }
  }
  _DAT_54488f9c = FUN_544641f6;
  DAT_54488f90 = &DAT_54488f98;
  DAT_54488018._0_4_ = 0x40;
  _DAT_54488020 = 0x40;
  DAT_54488f84 = DAT_54488f84 & 0xffffff97;
LAB_5446326b:
  if ((DAT_54488f84 & 1) != 0) {
    uVar4 = *(undefined4 *)(iVar11 + 0x24);
    uVar16 = (ushort)(((ulonglong)(byte)((uint)uVar4 >> 0x18) << 0x38) >> 0x30);
    _DAT_544880b8 =
         CONCAT26(uVar16 >> 1,
                  CONCAT24((ushort)(((ulonglong)CONCAT21(uVar16,(char)((uint)uVar4 >> 0x10)) << 0x28
                                    ) >> 0x20) >> 1,
                           CONCAT22((ushort)(((ulonglong)(byte)((uint)uVar4 >> 8) << 0x18) >> 0x10)
                                    >> 1,(ushort)(byte)uVar4 << 7))) | _DAT_544880c0;
  }
  iVar11 = -(uint)((DAT_54488f84 & 2) != 0);
  _DAT_544881a8 = CONCAT44(iVar11,iVar11) | DAT_54488d98;
  _DAT_544881b0 = ((-(uint)((DAT_54488f84 & 1) != 0) ^ _DAT_54488d48) & 0x7fff) << 0x30;
  _DAT_544881b8 =
       CONCAT44(-(uint)((DAT_54488f84 & 0x200) != 0),-(uint)((DAT_54488f84 & 0x400) != 0));
  DAT_54488f8c = 1;
  if ((DAT_54488f84 & 5) == 0) {
    if ((DAT_54488f84 & 0x1000) == 0) {
      if (((DAT_54488f84 & 0x20) == 0) || ((DAT_54488f84 & 0x40) == 0)) {
        DAT_54488f8c = 1;
        if (((DAT_54488f84 & 2) == 0) && (DAT_54488f8c = 5, (DAT_54488f84 & 0x20) == 0)) {
          DAT_54488f8c = 3;
        }
      }
      else {
        DAT_54488f8c = 0xb;
      }
    }
    else if ((DAT_54488f84 & 0x20) == 0) {
      DAT_54488f8c = 7;
    }
    else if ((DAT_54488f84 & 0x40) == 0) {
      DAT_54488f8c = 9;
    }
    else {
      DAT_54488f8c = 1;
    }
  }
  if ((DAT_54488f84 & 0x4000) == 0) {
    if ((DAT_54488f84 & 0x8000) != 0) {
      DAT_54488f8c = DAT_54488f8c + 0x20;
    }
  }
  else {
    DAT_54488f8c = DAT_54488f8c + 0x10;
  }
  DAT_54488f88 = DAT_54488f84;
  if ((DAT_54488f84 & 0x20) != 0) {
    uVar9 = FUN_54471647();
    if ((uVar9 ^ DAT_54488f8c) != DAT_544884d0) {
      DAT_544884d0 = uVar9 ^ DAT_54488f8c;
      FUN_544715e0();
    }
  }
  DAT_54488ed8._0_4_ = *(uint *)(*(int *)(param_1 + 200) + 0x2c) & 0xfffffff8;
  _DAT_54488ed0 = *(uint *)(*(int *)(param_1 + 200) + 0xc) & 0xfffffff8;
  DAT_54488ed8._4_4_ = *(uint *)(*(int *)(param_1 + 0xcc) + 0x2c) & 0xfffffff8;
  _DAT_54488ed4 = *(uint *)(*(int *)(param_1 + 0xcc) + 0xc) & 0xfffffff8;
  uVar9 = (uint)(uVar2 >> 1);
  do {
    while( true ) {
      sVar6 = (short)((ulonglong)DAT_54488d70 >> 0x10);
      sVar7 = (short)((ulonglong)DAT_54488d70 >> 0x20);
      sVar8 = (short)((ulonglong)DAT_54488d70 >> 0x30);
      if (uVar9 == 0) {
        if ((uVar2 & 1) == 0) {
          return;
        }
        uVar14 = psllw(*param_4,5);
        uVar27 = psllw(*param_4,5);
        puVar12 = (ulonglong *)((uint)(ushort)uVar14 + param_3);
        puVar18 = (ulonglong *)((uint)(ushort)((ulonglong)uVar14 >> 0x10) + param_3);
        _DAT_54488e60 = CONCAT44(puVar18,puVar12);
        puVar22 = (ulonglong *)((uint)(ushort)((ulonglong)uVar14 >> 0x20) + param_3);
        puVar24 = (ulonglong *)((uint)(ushort)((ulonglong)uVar27 >> 0x20) + param_3);
        _DAT_54488e70 = CONCAT44(puVar24,puVar22);
        puVar26 = (ulonglong *)((uint)(ushort)uVar27 + param_3);
        puVar28 = (ulonglong *)((uint)(ushort)((ulonglong)uVar27 >> 0x10) + param_3);
        _DAT_54488e68 = CONCAT44(puVar28,puVar26);
        uVar15 = *puVar12 & DAT_54488d40;
        uVar23 = *puVar18 & DAT_54488d40;
        iVar11 = (int)uVar15;
        iVar19 = (int)(uVar15 >> 0x20);
        uVar15 = *puVar26 & DAT_54488d40;
        uVar29 = *puVar28 & DAT_54488d40;
        iVar13 = (int)uVar15;
        iVar20 = (int)(uVar15 >> 0x20);
        uVar15 = *puVar24 & DAT_54488d40;
        uVar14 = packssdw(CONCAT44((int)(uVar23 >> 0x20) - iVar19 >> 8,(int)uVar23 - iVar11 >> 8),
                          CONCAT44((int)(uVar29 >> 0x20) - iVar20 >> 8,(int)uVar29 - iVar13 >> 8));
        uVar15 = packssdw(CONCAT44((int)((*puVar22 & DAT_54488d40) >> 0x20) - iVar19 >> 8,
                                   (int)(*puVar22 & DAT_54488d40) - iVar11 >> 8),
                          CONCAT44((int)(uVar15 >> 0x20) - iVar20 >> 8,(int)uVar15 - iVar13 >> 8));
        uVar15 = uVar15 ^ _DAT_54488d68;
        uVar9 = (uint)((ulonglong)uVar14 >> 0x20);
        _DAT_54488010 =
             pmaddwd(CONCAT44(uVar9 >> 0x10,(uint)uVar14 >> 0x10) |
                     CONCAT44(uVar9 << 0x10,(uint)uVar14 << 0x10),
                     CONCAT26((short)(uVar15 >> 0x30) + sVar8,
                              CONCAT24((short)(uVar15 >> 0x20) + sVar7,
                                       CONCAT22((short)(uVar15 >> 0x10) + sVar6,
                                                (short)uVar15 + (short)DAT_54488d70))));
        if ((int)_DAT_54488010 < 1) {
          return;
        }
        FUN_5446367e((uint)puVar22);
        return;
      }
      puVar10 = (undefined8 *)((int)param_4 + (uint)bVar1);
      uVar14 = psllw(*param_4,5);
      uVar27 = psllw(*puVar10,5);
      puVar12 = (ulonglong *)((uint)(ushort)uVar14 + param_3);
      puVar18 = (ulonglong *)((uint)(ushort)((ulonglong)uVar14 >> 0x10) + param_3);
      _DAT_54488e60 = CONCAT44(puVar18,puVar12);
      puVar22 = (ulonglong *)((uint)(ushort)((ulonglong)uVar14 >> 0x20) + param_3);
      puVar24 = (ulonglong *)((uint)(ushort)((ulonglong)uVar27 >> 0x20) + param_3);
      _DAT_54488e70 = CONCAT44(puVar24,puVar22);
      puVar26 = (ulonglong *)((uint)(ushort)uVar27 + param_3);
      puVar28 = (ulonglong *)((uint)(ushort)((ulonglong)uVar27 >> 0x10) + param_3);
      _DAT_54488e68 = CONCAT44(puVar28,puVar26);
      uVar15 = *puVar12 & DAT_54488d40;
      uVar23 = *puVar18 & DAT_54488d40;
      iVar11 = (int)uVar15;
      iVar19 = (int)(uVar15 >> 0x20);
      uVar15 = *puVar26 & DAT_54488d40;
      uVar29 = *puVar28 & DAT_54488d40;
      iVar13 = (int)uVar15;
      iVar20 = (int)(uVar15 >> 0x20);
      uVar14 = packssdw(CONCAT44((int)(uVar23 >> 0x20) - iVar19 >> 8,(int)uVar23 - iVar11 >> 8),
                        CONCAT44((int)(uVar29 >> 0x20) - iVar20 >> 8,(int)uVar29 - iVar13 >> 8));
      uVar15 = packssdw(CONCAT44((int)((*puVar22 & DAT_54488d40) >> 0x20) - iVar19 >> 8,
                                 (int)(*puVar22 & DAT_54488d40) - iVar11 >> 8),
                        CONCAT44((int)((*puVar24 & DAT_54488d40) >> 0x20) - iVar20 >> 8,
                                 (int)(*puVar24 & DAT_54488d40) - iVar13 >> 8));
      uVar15 = uVar15 ^ _DAT_54488d68;
      uVar25 = (uint)((ulonglong)uVar14 >> 0x20);
      _DAT_54488010 =
           pmaddwd(CONCAT44(uVar25 >> 0x10,(uint)uVar14 >> 0x10) |
                   CONCAT44(uVar25 << 0x10,(uint)uVar14 << 0x10),
                   CONCAT26((short)(uVar15 >> 0x30) + sVar8,
                            CONCAT24((short)(uVar15 >> 0x20) + sVar7,
                                     CONCAT22((short)(uVar15 >> 0x10) + sVar6,
                                              (short)uVar15 + (short)DAT_54488d70))));
      param_4 = (undefined8 *)((int)puVar10 + (uint)bVar1);
      uVar15 = packssdw(_DAT_54488010,_DAT_54488010);
      if (((uint)uVar15 & 0x80008000) != 0x80008000) break;
joined_r0x54463562:
      uVar9 = uVar9 - 1;
    }
    if ((uVar15 & 0x80008000) == 0) {
      FUN_5446367e((uint)puVar22);
LAB_5446354d:
      _DAT_54488010 = CONCAT44(DAT_54488014,DAT_54488014);
      FUN_5446367e((uint)puVar24);
      goto joined_r0x54463562;
    }
    if ((uVar15 & 0x80000000) == 0) goto LAB_5446354d;
    FUN_5446367e((uint)puVar22);
    uVar9 = uVar9 - 1;
  } while( true );
}


