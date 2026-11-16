
/* ==== FUN_54464000 @ 54464000 ==== 
 * signature: undefined __cdecl FUN_54464000(int param_1, int param_2, int param_3, undefined8 * param_4)
 * body: 54464000-54464610
 */

/* WARNING: Removing unreachable block (ram,0x54464164) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_54464000(int param_1,int param_2,int param_3,undefined8 *param_4)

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
  DAT_54478f7c = param_1 + 0x348;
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
  _DAT_544781c0 = 0xffffffff;
  _DAT_544781c4 = 0xffffffff;
  if (*(int *)(iVar11 + 0x48) == 7) {
    _DAT_544781c0 = 0;
    uVar9 = uVar9 | 0x4000;
  }
  if (*(int *)(iVar11 + 0x48) == 8) {
    _DAT_544781c4 = 0;
    uVar9 = uVar9 | 0x8000;
  }
  if ((uVar9 & 0x10) == 0) {
    _DAT_544782c0 = 0;
  }
  else {
    _DAT_544782c0 = 4;
  }
  piVar3 = *(int **)(param_1 + 0xd0);
  DAT_54478f6c = uVar9;
  if (piVar3 != (int *)0x0) {
    iVar13 = *piVar3;
    DAT_54478f6c = uVar9 | 0x20;
    DAT_54478f78 = *(undefined **)(iVar13 + 0x2c);
    if ((uVar9 & 4) != 0) {
      if (piVar3[0xb] == 0) {
        DAT_54478f6c = uVar9 & 0xfffffffb | 0x20;
      }
      else {
        DAT_544780c8 = piVar3[0xc];
      }
    }
    _DAT_54478610 = piVar3[0xd];
    _DAT_54478608 = piVar3[0xe];
    _DAT_54478090 = 0xf - _DAT_54478610;
    uVar16 = (ushort)((ulonglong)DAT_54478058 >> 0x10);
    uVar17 = (ushort)((ulonglong)DAT_54478058 >> 0x20);
    uVar21 = (ushort)((ulonglong)DAT_54478058 >> 0x30);
    _DAT_54478048 =
         CONCAT26(uVar21 >> CONCAT44(uRam54478094,_DAT_54478090),
                  CONCAT24(uVar17 >> CONCAT44(uRam54478094,_DAT_54478090),
                           CONCAT22(uVar16 >> CONCAT44(uRam54478094,_DAT_54478090),
                                    (ushort)DAT_54478058 >> CONCAT44(uRam54478094,_DAT_54478090))));
    _DAT_54478050 =
         CONCAT26(uVar21 >> CONCAT44(uRam5447809c,_DAT_54478098),
                  CONCAT24(uVar17 >> CONCAT44(uRam5447809c,_DAT_54478098),
                           CONCAT22(uVar16 >> CONCAT44(uRam5447809c,_DAT_54478098),
                                    (ushort)DAT_54478058 >> CONCAT44(uRam5447809c,_DAT_54478098))));
    _DAT_54478098 = 0xf - _DAT_54478608;
    DAT_54478018._0_4_ = _DAT_54478610 + 0x30;
    _DAT_54478020 = _DAT_54478610 + _DAT_54478608;
    uVar9 = (*(int *)(iVar13 + 4) + -1) * 0x10000;
    _DAT_54478028 = uVar9 >> ((byte)_DAT_54478610 & 0x1f);
    bVar5 = (_DAT_54478610 & 0x1f) == 0;
    _DAT_54478030 = 0x29;
    _DAT_54478038 = 9;
    DAT_54478f84 = FUN_54465189;
    iVar19 = *(int *)(iVar13 + 0x14);
    if (bVar5 && uVar9 == 0 || !bVar5 && _DAT_54478028 == 0) goto LAB_5446426b;
    DAT_54478f8c = ((*(int *)(iVar13 + 0x18) + 3U >> 2) - 1) * 2;
    DAT_54478f84 = FUN_544651b9;
    DAT_54478f88 = iVar19;
    if (iVar19 != 0) {
      if ((DAT_54478f6c & 0x40) != 0) {
        DAT_54478f84 = FUN_544651f1;
      }
      goto LAB_5446426b;
    }
  }
  DAT_54478f84 = FUN_54465189;
  DAT_54478f78 = &DAT_54478f80;
  DAT_54478018._0_4_ = 0x40;
  _DAT_54478020 = 0x40;
  DAT_54478f6c = DAT_54478f6c & 0xffffff97;
LAB_5446426b:
  if ((DAT_54478f6c & 1) != 0) {
    uVar4 = *(undefined4 *)(iVar11 + 0x24);
    uVar16 = (ushort)(((ulonglong)(byte)((uint)uVar4 >> 0x18) << 0x38) >> 0x30);
    DAT_544780b8 = CONCAT26(uVar16 >> 1,
                            CONCAT24((ushort)(((ulonglong)
                                               CONCAT21(uVar16,(char)((uint)uVar4 >> 0x10)) << 0x28)
                                             >> 0x20) >> 1,
                                     CONCAT22((ushort)(((ulonglong)(byte)((uint)uVar4 >> 8) << 0x18)
                                                      >> 0x10) >> 1,(ushort)(byte)uVar4 << 7))) |
                   _DAT_544780c0;
  }
  iVar11 = -(uint)((DAT_54478f6c & 2) != 0);
  _DAT_544781a8 = CONCAT44(iVar11,iVar11) | DAT_54478d80;
  _DAT_544781b0 = ((-(uint)((DAT_54478f6c & 1) != 0) ^ _DAT_54478d30) & 0x7fff) << 0x30;
  _DAT_544781b8 =
       CONCAT44(-(uint)((DAT_54478f6c & 0x200) != 0),-(uint)((DAT_54478f6c & 0x400) != 0));
  DAT_54478f74 = 1;
  if ((DAT_54478f6c & 0x4000) == 0) {
    if ((DAT_54478f6c & 0x8000) != 0) {
      DAT_54478f74 = 0x21;
    }
  }
  else {
    DAT_54478f74 = 0x11;
  }
  DAT_54478f70 = DAT_54478f6c;
  if ((DAT_54478f6c & 0x20) != 0) {
    uVar9 = FUN_54465d01();
    if ((uVar9 ^ DAT_54478f74) != DAT_544784d0) {
      DAT_544784d0 = uVar9 ^ DAT_54478f74;
      FUN_54465c9a();
    }
  }
  DAT_54478ec0._0_4_ = *(uint *)(*(int *)(param_1 + 200) + 0x2c) & 0xfffffff8;
  _DAT_54478eb8 = *(uint *)(*(int *)(param_1 + 200) + 0xc) & 0xfffffff8;
  DAT_54478ec0._4_4_ = *(uint *)(*(int *)(param_1 + 0xcc) + 0x2c) & 0xfffffff8;
  _DAT_54478ebc = *(uint *)(*(int *)(param_1 + 0xcc) + 0xc) & 0xfffffff8;
  uVar9 = (uint)(uVar2 >> 1);
  do {
    while( true ) {
      sVar6 = (short)((ulonglong)DAT_54478d58 >> 0x10);
      sVar7 = (short)((ulonglong)DAT_54478d58 >> 0x20);
      sVar8 = (short)((ulonglong)DAT_54478d58 >> 0x30);
      if (uVar9 == 0) {
        if ((uVar2 & 1) == 0) {
          return;
        }
        uVar14 = psllw(*param_4,5);
        uVar27 = psllw(*param_4,5);
        puVar12 = (ulonglong *)((uint)(ushort)uVar14 + param_3);
        puVar18 = (ulonglong *)((uint)(ushort)((ulonglong)uVar14 >> 0x10) + param_3);
        _DAT_54478e48 = CONCAT44(puVar18,puVar12);
        puVar22 = (ulonglong *)((uint)(ushort)((ulonglong)uVar14 >> 0x20) + param_3);
        puVar24 = (ulonglong *)((uint)(ushort)((ulonglong)uVar27 >> 0x20) + param_3);
        _DAT_54478e58 = CONCAT44(puVar24,puVar22);
        puVar26 = (ulonglong *)((uint)(ushort)uVar27 + param_3);
        puVar28 = (ulonglong *)((uint)(ushort)((ulonglong)uVar27 >> 0x10) + param_3);
        _DAT_54478e50 = CONCAT44(puVar28,puVar26);
        uVar15 = *puVar12 & DAT_54478d28;
        uVar23 = *puVar18 & DAT_54478d28;
        iVar11 = (int)uVar15;
        iVar19 = (int)(uVar15 >> 0x20);
        uVar15 = *puVar26 & DAT_54478d28;
        uVar29 = *puVar28 & DAT_54478d28;
        iVar13 = (int)uVar15;
        iVar20 = (int)(uVar15 >> 0x20);
        uVar15 = *puVar24 & DAT_54478d28;
        uVar14 = packssdw(CONCAT44((int)(uVar23 >> 0x20) - iVar19 >> 8,(int)uVar23 - iVar11 >> 8),
                          CONCAT44((int)(uVar29 >> 0x20) - iVar20 >> 8,(int)uVar29 - iVar13 >> 8));
        uVar15 = packssdw(CONCAT44((int)((*puVar22 & DAT_54478d28) >> 0x20) - iVar19 >> 8,
                                   (int)(*puVar22 & DAT_54478d28) - iVar11 >> 8),
                          CONCAT44((int)(uVar15 >> 0x20) - iVar20 >> 8,(int)uVar15 - iVar13 >> 8));
        uVar15 = uVar15 ^ _DAT_54478d50;
        uVar9 = (uint)((ulonglong)uVar14 >> 0x20);
        _DAT_54478010 =
             pmaddwd(CONCAT44(uVar9 >> 0x10,(uint)uVar14 >> 0x10) |
                     CONCAT44(uVar9 << 0x10,(uint)uVar14 << 0x10),
                     CONCAT26((short)(uVar15 >> 0x30) + sVar8,
                              CONCAT24((short)(uVar15 >> 0x20) + sVar7,
                                       CONCAT22((short)(uVar15 >> 0x10) + sVar6,
                                                (short)uVar15 + (short)DAT_54478d58))));
        if ((int)_DAT_54478010 < 1) {
          return;
        }
        FUN_54464611((uint)puVar22);
        return;
      }
      puVar10 = (undefined8 *)((int)param_4 + (uint)bVar1);
      uVar14 = psllw(*param_4,5);
      uVar27 = psllw(*puVar10,5);
      puVar12 = (ulonglong *)((uint)(ushort)uVar14 + param_3);
      puVar18 = (ulonglong *)((uint)(ushort)((ulonglong)uVar14 >> 0x10) + param_3);
      _DAT_54478e48 = CONCAT44(puVar18,puVar12);
      puVar22 = (ulonglong *)((uint)(ushort)((ulonglong)uVar14 >> 0x20) + param_3);
      puVar24 = (ulonglong *)((uint)(ushort)((ulonglong)uVar27 >> 0x20) + param_3);
      _DAT_54478e58 = CONCAT44(puVar24,puVar22);
      puVar26 = (ulonglong *)((uint)(ushort)uVar27 + param_3);
      puVar28 = (ulonglong *)((uint)(ushort)((ulonglong)uVar27 >> 0x10) + param_3);
      _DAT_54478e50 = CONCAT44(puVar28,puVar26);
      uVar15 = *puVar12 & DAT_54478d28;
      uVar23 = *puVar18 & DAT_54478d28;
      iVar11 = (int)uVar15;
      iVar19 = (int)(uVar15 >> 0x20);
      uVar15 = *puVar26 & DAT_54478d28;
      uVar29 = *puVar28 & DAT_54478d28;
      iVar13 = (int)uVar15;
      iVar20 = (int)(uVar15 >> 0x20);
      uVar14 = packssdw(CONCAT44((int)(uVar23 >> 0x20) - iVar19 >> 8,(int)uVar23 - iVar11 >> 8),
                        CONCAT44((int)(uVar29 >> 0x20) - iVar20 >> 8,(int)uVar29 - iVar13 >> 8));
      uVar15 = packssdw(CONCAT44((int)((*puVar22 & DAT_54478d28) >> 0x20) - iVar19 >> 8,
                                 (int)(*puVar22 & DAT_54478d28) - iVar11 >> 8),
                        CONCAT44((int)((*puVar24 & DAT_54478d28) >> 0x20) - iVar20 >> 8,
                                 (int)(*puVar24 & DAT_54478d28) - iVar13 >> 8));
      uVar15 = uVar15 ^ _DAT_54478d50;
      uVar25 = (uint)((ulonglong)uVar14 >> 0x20);
      _DAT_54478010 =
           pmaddwd(CONCAT44(uVar25 >> 0x10,(uint)uVar14 >> 0x10) |
                   CONCAT44(uVar25 << 0x10,(uint)uVar14 << 0x10),
                   CONCAT26((short)(uVar15 >> 0x30) + sVar8,
                            CONCAT24((short)(uVar15 >> 0x20) + sVar7,
                                     CONCAT22((short)(uVar15 >> 0x10) + sVar6,
                                              (short)uVar15 + (short)DAT_54478d58))));
      param_4 = (undefined8 *)((int)puVar10 + (uint)bVar1);
      uVar15 = packssdw(_DAT_54478010,_DAT_54478010);
      if (((uint)uVar15 & 0x80008000) != 0x80008000) break;
joined_r0x544644f5:
      uVar9 = uVar9 - 1;
    }
    if ((uVar15 & 0x80008000) == 0) {
      FUN_54464611((uint)puVar22);
LAB_544644e0:
      _DAT_54478010 = CONCAT44(DAT_54478014,DAT_54478014);
      FUN_54464611((uint)puVar24);
      goto joined_r0x544644f5;
    }
    if ((uVar15 & 0x80000000) == 0) goto LAB_544644e0;
    FUN_54464611((uint)puVar22);
    uVar9 = uVar9 - 1;
  } while( true );
}


