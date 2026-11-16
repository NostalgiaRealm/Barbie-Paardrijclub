
/* ==== FUN_54463eb0 @ 54463eb0 ==== 
 * signature: undefined __fastcall FUN_54463eb0(int param_1)
 * body: 54463eb0-544641f5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54463eb0(int param_1)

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
  ushort uVar13;
  ushort uVar14;
  undefined8 uVar12;
  undefined8 uVar15;
  undefined8 uVar16;
  
  if ((unaff_EBP & 8) != 0) {
    iVar4 = (int)((ulonglong)DAT_54488110 >> 0x20);
    iVar2 = (int)DAT_54488110;
    iVar8 = (int)DAT_54488120 - iVar2;
    iVar11 = (int)((ulonglong)DAT_54488120 >> 0x20) - iVar4;
    uVar10 = pmaddwd(CONCAT44(iVar11,iVar8),_DAT_54488e80);
    uVar13 = (ushort)((uint)iVar8 >> 0x10);
    uVar14 = (ushort)((uint)iVar11 >> 0x10);
    uVar12 = pmaddwd(CONCAT26(uVar14 >> 1,
                              CONCAT24((ushort)iVar11 >> 1,CONCAT22(uVar13 >> 1,(ushort)iVar8 >> 1))
                             ),_DAT_54488e88);
    uVar15 = pmaddwd(CONCAT44(iVar11,iVar8),_DAT_54488e98);
    uVar16 = pmaddwd(CONCAT26(uVar14 >> 1,
                              CONCAT24((ushort)iVar11 >> 1,CONCAT22(uVar13 >> 1,(ushort)iVar8 >> 1))
                             ),_DAT_54488ea0);
    iVar9 = ((int)uVar10 + (iVar8 >> 1) + ((int)uVar12 >> 0xf) >> _DAT_54488e90) << 1;
    _DAT_544881fc =
         ((int)((ulonglong)uVar10 >> 0x20) + (iVar11 >> 1) + (int)((longlong)uVar12 >> 0x2f) >>
         _DAT_54488e90) << 1;
    _DAT_544881f8 = CONCAT44(_DAT_544881fc,iVar9);
    iVar8 = (int)DAT_54488118 - (iVar2 + ((int)uVar15 + ((int)uVar16 >> 0xf)) * 2);
    iVar11 = (int)((ulonglong)DAT_54488118 >> 0x20) -
             (iVar4 + ((int)((ulonglong)uVar15 >> 0x20) + (int)((longlong)uVar16 >> 0x2f)) * 2);
    uVar10 = pmaddwd(CONCAT44(iVar11,iVar8),_DAT_54488eb0);
    uVar12 = pmaddwd(CONCAT26((ushort)((uint)iVar11 >> 0x11),
                              CONCAT24((ushort)iVar11 >> 1,
                                       CONCAT22((ushort)((uint)iVar8 >> 0x11),(ushort)iVar8 >> 1))),
                     _DAT_54488eb8);
    iVar8 = (int)uVar10 + (iVar8 >> 1) + ((int)uVar12 >> 0xf) >> _DAT_54488ec8;
    iVar5 = (int)((ulonglong)uVar10 >> 0x20) + (iVar11 >> 1) + (int)((longlong)uVar12 >> 0x2f) >>
            _DAT_54488ec8;
    iVar11 = iVar8 * 2;
    iVar6 = iVar5 * 2;
    DAT_544881d0 = CONCAT44(iVar6,iVar11);
    iVar2 = iVar2 * 2 + (int)DAT_54488dd0;
    uVar7 = iVar4 * 2 + (int)((ulonglong)DAT_54488dd0 >> 0x20);
    DAT_54488190 = CONCAT44(uVar7,iVar2);
    _DAT_544885e8 = CONCAT44(iVar11,iVar11);
    _DAT_544885f0 = CONCAT44(iVar8 * 6,iVar8 * 6);
    if ((unaff_EBP & 8) != 0) {
      DAT_544880d0._0_4_ = 4;
      if ((DAT_54488f8c & 0xf) != 1) {
        iVar8 = iVar6;
        if (iVar6 < 0) {
          iVar8 = iVar5 * -2;
        }
        for (; (iVar8 < 0x200000 && ((uint)DAT_544880d0 < 7));
            DAT_544880d0._0_4_ = (uint)DAT_544880d0 + 1) {
          iVar8 = iVar8 << 1;
        }
      }
      _DAT_544880f0 = (uint)DAT_544880d0 - 2;
      uVar3 = (int)DAT_54488268 << CONCAT44(DAT_544880d0._4_4_,(uint)DAT_544880d0);
      _DAT_544880d8 =
           CONCAT44((int)((ulonglong)DAT_54488268 >> 0x20) <<
                    CONCAT44(DAT_544880d0._4_4_,(uint)DAT_544880d0),uVar3);
      uVar3 = uVar3 >> 2;
      _DAT_544880e0 = (uVar3 ^ DAT_54488f80) - DAT_54488f80;
      _DAT_544880e8 = (uVar3 - 1 ^ DAT_54488f80) - DAT_54488f80;
      DAT_54488210 = CONCAT44((int)((ulonglong)DAT_544881c8 >> 0x20) <<
                              CONCAT44(DAT_544880d0._4_4_,(uint)DAT_544880d0),
                              (int)DAT_544881c8 << CONCAT44(DAT_544880d0._4_4_,(uint)DAT_544880d0));
      DAT_5448821c = iVar6 << CONCAT44(DAT_544880d0._4_4_,(uint)DAT_544880d0);
      if ((uVar7 & 0x80000000) != 0) {
        uVar7 = uVar7 >> 1;
        _DAT_544881fc = _DAT_544881fc >> 1;
        _DAT_544881f8 = CONCAT44(_DAT_544881fc,iVar9);
        DAT_544881d0._4_4_ = iVar6 >> 1;
        DAT_544881d0 = CONCAT44(DAT_544881d0._4_4_,iVar11);
        DAT_5448821c = DAT_5448821c >> 1;
        DAT_54488218 = DAT_54488218 + -1;
      }
      for (; (uVar7 & 0x40000000) == 0; uVar7 = uVar7 << 1) {
        _DAT_544881fc = _DAT_544881fc << 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ << 1;
        DAT_5448821c = DAT_5448821c << 1;
        DAT_54488218 = DAT_54488218 + 1;
      }
      DAT_54488190 = CONCAT44(uVar7,iVar2);
    }
  }
  puVar1 = (undefined8 *)FUN_54470f1b(param_1);
  _DAT_544882c4 =
       ((uint)((ulonglong)*puVar1 >> 0x20) & (uint)((ulonglong)DAT_54488d40 >> 0x20)) >> 0xc;
  uVar10 = pmaddwd(CONCAT44(_DAT_544882c4,_DAT_544882c4),_DAT_54488ed0);
  DAT_54488eec = *unaff_EBX & 0x7fffff;
  _DAT_54488e60 =
       CONCAT44((int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)DAT_54488ed8 >> 0x20),
                (int)uVar10 + (int)DAT_54488ed8);
  iVar2 = DAT_54488f80 + DAT_54488f8c;
  if (DAT_54488ef0 != 0) {
                    /* Native dispatch targets from observed relocated table 544643df; physical
                       pointer extent retained; runtime index bound not inferred */
    (*(code *)native_dispatch_table_544643df[iVar2])();
  }
  if (DAT_54488ef4 == 0) {
    return;
  }
  DAT_54488ef0 = DAT_54488ef4;
  _DAT_54488ee0 = DAT_54488ee4;
                    /* WARNING: Could not recover jumptable at 0x544641ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* Native dispatch targets from observed relocated table 544643df; physical
                       pointer extent retained; runtime index bound not inferred */
  (*(code *)native_dispatch_table_544643df[iVar2])();
  return;
}


