
/* ==== FUN_544711af @ 544711af ==== 
 * signature: undefined8 __stdcall FUN_544711af(void)
 * body: 544711af-544714b7
 */

/* WARNING: Removing unreachable block (ram,0x544713fe) */
/* WARNING: Removing unreachable block (ram,0x544713b4) */
/* WARNING: Removing unreachable block (ram,0x54471471) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_544711af(void)

{
  uint6 uVar1;
  uint6 uVar2;
  uint6 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulonglong in_MM0;
  int iVar7;
  int iVar8;
  int iVar9;
  ulonglong in_MM1;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulonglong in_MM2;
  int iVar15;
  undefined8 uVar14;
  int iVar16;
  int iVar17;
  ushort uVar19;
  ushort uVar20;
  undefined8 uVar18;
  undefined8 uVar21;
  int iVar23;
  undefined8 uVar22;
  
  iVar23 = (int)(((in_MM0 >> 0x10) << 0x30) >> 0x20);
  DAT_54488128 = (ulonglong)CONCAT42(iVar23,(short)in_MM0) << 0x10;
  iVar10 = (int)(((in_MM1 >> 0x10) << 0x30) >> 0x20);
  DAT_54488130 = (ulonglong)CONCAT42(iVar10,(short)in_MM1) << 0x10;
  iVar15 = (int)(((in_MM2 >> 0x10) << 0x30) >> 0x20);
  DAT_54488138 = (ulonglong)CONCAT42(iVar15,(short)in_MM2) << 0x10;
  uVar1 = CONCAT24((short)(in_MM0 >> 0x30),(uint)(ushort)(in_MM0 >> 0x20));
  DAT_54488158 = (ulonglong)uVar1 << 0x10;
  uVar2 = CONCAT24((short)(in_MM1 >> 0x30),(uint)(ushort)(in_MM1 >> 0x20));
  DAT_54488160 = (ulonglong)uVar2 << 0x10;
  uVar3 = CONCAT24((short)(in_MM2 >> 0x30),(uint)(ushort)(in_MM2 >> 0x20));
  DAT_54488168 = (ulonglong)uVar3 << 0x10;
  iVar4 = (int)DAT_54488128;
  iVar11 = (int)DAT_54488138 - iVar4;
  iVar15 = iVar15 - iVar23;
  uVar14 = pmaddwd(CONCAT44(iVar15,iVar11),_DAT_54488e80);
  uVar19 = (ushort)((uint)iVar11 >> 0x10);
  uVar20 = (ushort)((uint)iVar15 >> 0x10);
  uVar18 = pmaddwd(CONCAT26(uVar20 >> 1,(uint6)(uVar19 >> 1) << 0x10),_DAT_54488e88);
  DAT_54488140 = DAT_54488128;
  uVar21 = pmaddwd(CONCAT44(iVar15,iVar11),_DAT_54488e98);
  uVar22 = pmaddwd(CONCAT26(uVar20 >> 1,(uint6)(uVar19 >> 1) << 0x10),_DAT_54488ea0);
  iVar12 = (int)uVar14 + (iVar11 >> 1) + ((int)uVar18 >> 0xf) >> _DAT_54488e90;
  iVar16 = (int)((ulonglong)uVar14 >> 0x20) + (iVar15 >> 1) + (int)((longlong)uVar18 >> 0x2f) >>
           _DAT_54488e90;
  DAT_54488150 = CONCAT44(iVar16,iVar12);
  iVar11 = (int)DAT_54488130 - (iVar4 + ((int)uVar21 + ((int)uVar22 >> 0xf)) * 2);
  iVar10 = iVar10 - (iVar23 + ((int)((ulonglong)uVar21 >> 0x20) + (int)((longlong)uVar22 >> 0x2f)) *
                              2);
  uVar14 = pmaddwd(CONCAT44(iVar10,iVar11),_DAT_54488eb0);
  uVar18 = pmaddwd(CONCAT26((ushort)((uint)iVar10 >> 0x11),
                            CONCAT24((ushort)iVar10 >> 1,
                                     CONCAT22((ushort)((uint)iVar11 >> 0x11),(ushort)iVar11 >> 1))),
                   _DAT_54488eb8);
  iVar15 = (int)uVar14 + (iVar11 >> 1) + ((int)uVar18 >> 0xf) >> _DAT_54488ec8;
  iVar7 = (int)((ulonglong)uVar14 >> 0x20) + (iVar10 >> 1) + (int)((longlong)uVar18 >> 0x2f) >>
          _DAT_54488ec8;
  DAT_54488148 = CONCAT44(iVar7,iVar15);
  iVar8 = (int)(uVar1 >> 0x10);
  iVar5 = (int)DAT_54488158;
  iVar11 = (int)DAT_54488168 - iVar5;
  iVar10 = (int)(uVar3 >> 0x10) - iVar8;
  uVar14 = pmaddwd(CONCAT44(iVar10,iVar11),_DAT_54488e80);
  uVar19 = (ushort)((uint)iVar11 >> 0x10);
  uVar20 = (ushort)((uint)iVar10 >> 0x10);
  uVar18 = pmaddwd(CONCAT26(uVar20 >> 1,(uint6)(uVar19 >> 1) << 0x10),_DAT_54488e88);
  DAT_54488170 = DAT_54488158;
  uVar21 = pmaddwd(CONCAT44(iVar10,iVar11),_DAT_54488e98);
  uVar22 = pmaddwd(CONCAT26(uVar20 >> 1,(uint6)(uVar19 >> 1) << 0x10),_DAT_54488ea0);
  iVar13 = (int)uVar14 + (iVar11 >> 1) + ((int)uVar18 >> 0xf) >> _DAT_54488e90;
  iVar17 = (int)((ulonglong)uVar14 >> 0x20) + (iVar10 >> 1) + (int)((longlong)uVar18 >> 0x2f) >>
           _DAT_54488e90;
  DAT_54488180 = CONCAT44(iVar17,iVar13);
  iVar11 = (int)DAT_54488160 - (iVar5 + ((int)uVar21 + ((int)uVar22 >> 0xf)) * 2);
  iVar10 = (int)(uVar2 >> 0x10) -
           (iVar8 + ((int)((ulonglong)uVar21 >> 0x20) + (int)((longlong)uVar22 >> 0x2f)) * 2);
  uVar14 = pmaddwd(CONCAT44(iVar10,iVar11),_DAT_54488eb0);
  uVar18 = pmaddwd(CONCAT26((ushort)((uint)iVar10 >> 0x11),
                            CONCAT24((ushort)iVar10 >> 1,
                                     CONCAT22((ushort)((uint)iVar11 >> 0x11),(ushort)iVar11 >> 1))),
                   _DAT_54488eb8);
  iVar6 = (int)uVar14 + (iVar11 >> 1) + ((int)uVar18 >> 0xf) >> _DAT_54488ec8;
  iVar9 = (int)((ulonglong)uVar14 >> 0x20) + (iVar10 >> 1) + (int)((longlong)uVar18 >> 0x2f) >>
          _DAT_54488ec8;
  DAT_54488178 = CONCAT44(iVar9,iVar6);
  iVar11 = (int)DAT_54488560;
  iVar10 = (int)((ulonglong)DAT_54488560 >> 0x20);
  uVar14 = packssdw(CONCAT44(iVar23 + iVar10 >> 0x10,iVar4 + iVar11 >> 0x10),
                    CONCAT44(iVar8 + iVar10 >> 0x10,iVar5 + iVar11 >> 0x10));
  iVar4 = (int)((ulonglong)DAT_54488550 >> 0x20);
  packssdw(CONCAT44(iVar7 + iVar10 >> 0x10,iVar15 + iVar11 >> 0x10),
           CONCAT44(iVar9 + iVar10 >> 0x10,iVar6 + iVar11 >> 0x10));
  packssdw(CONCAT44(iVar7 + iVar4 >> 0xe,iVar15 + (int)DAT_54488550 >> 0xe),
           CONCAT44(iVar9 + iVar4 >> 0xe,iVar6 + (int)DAT_54488550 >> 0xe));
  packssdw(CONCAT44(iVar16 + iVar10 >> 0x10,iVar12 + iVar11 >> 0x10),
           CONCAT44(iVar17 + iVar10 >> 0x10,iVar13 + iVar11 >> 0x10));
  return uVar14;
}


