
/* ==== FUN_54464e43 @ 54464e43 ==== 
 * signature: undefined __fastcall FUN_54464e43(int param_1)
 * body: 54464e43-54465188
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54464e43(int param_1)

{
  undefined8 *puVar1;
  uint *unaff_EBX;
  uint unaff_EBP;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar11;
  undefined8 uVar10;
  int iVar12;
  ushort uVar14;
  ushort uVar15;
  undefined8 uVar13;
  undefined8 uVar16;
  undefined8 uVar17;
  
  if ((unaff_EBP & 8) != 0) {
    iVar4 = (int)((ulonglong)DAT_54478110 >> 0x20);
    iVar2 = (int)DAT_54478110;
    iVar8 = (int)DAT_54478120 - iVar2;
    iVar11 = (int)((ulonglong)DAT_54478120 >> 0x20) - iVar4;
    uVar10 = pmaddwd(CONCAT44(iVar11,iVar8),_DAT_54478e68);
    uVar14 = (ushort)((uint)iVar8 >> 0x10);
    uVar15 = (ushort)((uint)iVar11 >> 0x10);
    uVar13 = pmaddwd(CONCAT26(uVar15 >> 1,
                              CONCAT24((ushort)iVar11 >> 1,CONCAT22(uVar14 >> 1,(ushort)iVar8 >> 1))
                             ),_DAT_54478e70);
    uVar16 = pmaddwd(CONCAT44(iVar11,iVar8),_DAT_54478e80);
    uVar17 = pmaddwd(CONCAT26(uVar15 >> 1,
                              CONCAT24((ushort)iVar11 >> 1,CONCAT22(uVar14 >> 1,(ushort)iVar8 >> 1))
                             ),_DAT_54478e88);
    iVar9 = ((int)uVar10 + (iVar8 >> 1) + ((int)uVar13 >> 0xf) >> _DAT_54478e78) << 1;
    iVar12 = ((int)((ulonglong)uVar10 >> 0x20) + (iVar11 >> 1) + (int)((longlong)uVar13 >> 0x2f) >>
             _DAT_54478e78) << 1;
    DAT_544781f8 = CONCAT44(iVar12,iVar9);
    iVar8 = (int)DAT_54478118 - (iVar2 + ((int)uVar16 + ((int)uVar17 >> 0xf)) * 2);
    iVar11 = (int)((ulonglong)DAT_54478118 >> 0x20) -
             (iVar4 + ((int)((ulonglong)uVar16 >> 0x20) + (int)((longlong)uVar17 >> 0x2f)) * 2);
    uVar10 = pmaddwd(CONCAT44(iVar11,iVar8),_DAT_54478e98);
    uVar13 = pmaddwd(CONCAT26((ushort)((uint)iVar11 >> 0x11),
                              CONCAT24((ushort)iVar11 >> 1,
                                       CONCAT22((ushort)((uint)iVar8 >> 0x11),(ushort)iVar8 >> 1))),
                     _DAT_54478ea0);
    iVar8 = (int)uVar10 + (iVar8 >> 1) + ((int)uVar13 >> 0xf) >> _DAT_54478eb0;
    iVar5 = (int)((ulonglong)uVar10 >> 0x20) + (iVar11 >> 1) + (int)((longlong)uVar13 >> 0x2f) >>
            _DAT_54478eb0;
    iVar11 = iVar8 * 2;
    iVar6 = iVar5 * 2;
    DAT_544781d0 = CONCAT44(iVar6,iVar11);
    iVar2 = iVar2 * 2 + (int)DAT_54478db8;
    uVar7 = iVar4 * 2 + (int)((ulonglong)DAT_54478db8 >> 0x20);
    DAT_54478190 = CONCAT44(uVar7,iVar2);
    _DAT_544785d0 = CONCAT44(iVar11,iVar11);
    _DAT_544785d8 = CONCAT44(iVar8 * 6,iVar8 * 6);
    if ((unaff_EBP & 8) != 0) {
      DAT_544780d0._0_4_ = 4;
      if ((DAT_54478f74 & 0xf) != 1) {
        iVar8 = iVar6;
        if (iVar6 < 0) {
          iVar8 = iVar5 * -2;
        }
        for (; (iVar8 < 0x200000 && ((uint)DAT_544780d0 < 7));
            DAT_544780d0._0_4_ = (uint)DAT_544780d0 + 1) {
          iVar8 = iVar8 << 1;
        }
      }
      _DAT_544780f0 = (uint)DAT_544780d0 - 2;
      uVar3 = (int)DAT_54478268 << CONCAT44(DAT_544780d0._4_4_,(uint)DAT_544780d0);
      _DAT_544780d8 =
           CONCAT44((int)((ulonglong)DAT_54478268 >> 0x20) <<
                    CONCAT44(DAT_544780d0._4_4_,(uint)DAT_544780d0),uVar3);
      uVar3 = uVar3 >> 2;
      _DAT_544780e0 = (uVar3 ^ DAT_54478f68) - DAT_54478f68;
      _DAT_544780e8 = (uVar3 - 1 ^ DAT_54478f68) - DAT_54478f68;
      DAT_54478210 = CONCAT44((int)((ulonglong)DAT_544781c8 >> 0x20) <<
                              CONCAT44(DAT_544780d0._4_4_,(uint)DAT_544780d0),
                              (int)DAT_544781c8 << CONCAT44(DAT_544780d0._4_4_,(uint)DAT_544780d0));
      DAT_5447821c = iVar6 << CONCAT44(DAT_544780d0._4_4_,(uint)DAT_544780d0);
      if ((uVar7 & 0x80000000) != 0) {
        uVar7 = uVar7 >> 1;
        DAT_544781f8._4_4_ = iVar12 >> 1;
        DAT_544781f8 = CONCAT44(DAT_544781f8._4_4_,iVar9);
        DAT_544781d0._4_4_ = iVar6 >> 1;
        DAT_544781d0 = CONCAT44(DAT_544781d0._4_4_,iVar11);
        DAT_5447821c = DAT_5447821c >> 1;
        DAT_54478218 = DAT_54478218 + -1;
      }
      for (; (uVar7 & 0x40000000) == 0; uVar7 = uVar7 << 1) {
        DAT_544781f8._4_4_ = DAT_544781f8._4_4_ << 1;
        DAT_544781d0._4_4_ = DAT_544781d0._4_4_ << 1;
        DAT_5447821c = DAT_5447821c << 1;
        DAT_54478218 = DAT_54478218 + 1;
      }
      DAT_54478190 = CONCAT44(uVar7,iVar2);
    }
  }
  puVar1 = (undefined8 *)FUN_544656c3(param_1);
  _DAT_544782c4 =
       ((uint)((ulonglong)*puVar1 >> 0x20) & (uint)((ulonglong)DAT_54478d28 >> 0x20)) >> 0xc;
  uVar10 = pmaddwd(CONCAT44(_DAT_544782c4,_DAT_544782c4),_DAT_54478eb8);
  DAT_54478ed4 = *unaff_EBX & 0x7fffff;
  _DAT_54478e48 =
       CONCAT44((int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)DAT_54478ec0 >> 0x20),
                (int)uVar10 + (int)DAT_54478ec0);
  iVar2 = DAT_54478f68 + DAT_54478f74;
  if (DAT_54478ed8 != 0) {
                    /* Native dispatch targets from observed relocated table 54465372; physical
                       pointer extent retained; runtime index bound not inferred */
    (*(code *)native_dispatch_table_54465372[iVar2])();
  }
  if (DAT_54478edc == 0) {
    return;
  }
  DAT_54478ed8 = DAT_54478edc;
  _DAT_54478ec8 = DAT_54478ecc;
                    /* WARNING: Could not recover jumptable at 0x54465180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* Native dispatch targets from observed relocated table 54465372; physical
                       pointer extent retained; runtime index bound not inferred */
  (*(code *)native_dispatch_table_54465372[iVar2])();
  return;
}


