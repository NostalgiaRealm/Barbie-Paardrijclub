
/* ==== FUN_544651f1 @ 544651f1 ==== 
 * signature: undefined * __stdcall FUN_544651f1(void)
 * body: 544651f1-54465371
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_544651f1(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_EBP;
  ulonglong in_MM0;
  undefined8 uVar7;
  undefined8 in_MM2;
  uint5 uVar9;
  undefined8 uVar8;
  short sVar12;
  int iVar13;
  uint5 uVar11;
  short sVar14;
  undefined8 uVar10;
  ushort uVar15;
  ushort uVar20;
  ushort uVar21;
  short sVar22;
  ushort uVar23;
  short sVar24;
  undefined8 uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ushort uVar25;
  ushort uVar26;
  short sVar29;
  short sVar31;
  uint5 uVar30;
  short sVar32;
  undefined8 uVar28;
  ushort uVar27;
  
  uVar3 = (uint)(in_MM0 >> _DAT_54478020) & (uint)_DAT_54478028;
  iVar13 = (int)(in_MM0 >> 0x20);
  uVar2 = (uint)(in_MM0 >> DAT_54478018);
  uVar4 = (uint)(CONCAT44(iVar13 + (int)((ulonglong)DAT_544785b0 >> 0x20),
                          (int)in_MM0 + (int)DAT_544785b0) >> DAT_54478018);
  uVar5 = (uint)(CONCAT44(iVar13 + (int)((ulonglong)DAT_544785b8 >> 0x20),
                          (int)in_MM0 + (int)DAT_544785b8) >> _DAT_54478020) & (uint)_DAT_54478028;
  DAT_54478568 = in_MM0;
  uVar1 = *(undefined4 *)(&DAT_54478668 + (uint)*(byte *)((uVar2 | uVar3) + unaff_EBP) * 4);
  uVar6 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar1 >> 0x18) << 0x30) >>
                                                 0x28),CONCAT14((char)((uint)uVar1 >> 0x10),uVar1))
                                >> 0x20),uVar1) >> 0x18);
  uVar30 = (uint5)uVar6 & 0xffffffff00;
  uVar27 = (ushort)uVar1;
  uVar18 = (ulonglong)CONCAT43(uVar6,CONCAT12((char)((uint)uVar1 >> 8),uVar27)) & 0xffffffff00ffffff
  ;
  uVar26 = uVar27 & 0xff;
  uVar1 = *(undefined4 *)(&DAT_54478668 + (uint)*(byte *)((uVar3 | uVar4) + unaff_EBP) * 4);
  uVar3 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar1 >> 0x18) << 0x30) >>
                                                 0x28),CONCAT14((char)((uint)uVar1 >> 0x10),uVar1))
                                >> 0x20),uVar1) >> 0x18);
  uVar9 = (uint5)uVar3 & 0xffffffff00;
  uVar20 = (ushort)(CONCAT43(uVar3,CONCAT12((char)((uint)uVar1 >> 8),(ushort)uVar1)) >> 0x10) & 0xff
  ;
  uVar25 = (ushort)uVar1 & 0xff;
  uVar1 = *(undefined4 *)(&DAT_54478668 + (uint)*(byte *)((uVar2 | uVar5) + unaff_EBP) * 4);
  DAT_54478578 = in_MM2;
  uVar2 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar1 >> 0x18) << 0x30) >>
                                                 0x28),CONCAT14((char)((uint)uVar1 >> 0x10),uVar1))
                                >> 0x20),uVar1) >> 0x18);
  uVar11 = (uint5)uVar2 & 0xffffffff00;
  uVar23 = (ushort)(CONCAT43(uVar2,CONCAT12((char)((uint)uVar1 >> 8),(ushort)uVar1)) >> 0x10) & 0xff
  ;
  uVar21 = (ushort)uVar1 & 0xff;
  sVar29 = (short)(uVar18 >> 0x10);
  sVar22 = (short)(uVar9 >> 8);
  sVar24 = (short)(uVar9 >> 0x18);
  sVar31 = (short)(uVar30 >> 8);
  sVar32 = (short)(uVar30 >> 0x18);
  uVar1 = *(undefined4 *)(&DAT_54478668 + (uint)*(byte *)((uVar4 | uVar5) + unaff_EBP) * 4);
  uVar16 = psllw(CONCAT26(sVar24 - sVar32,
                          CONCAT24(sVar22 - sVar31,CONCAT22(uVar20 - sVar29,uVar25 - uVar26))),6);
  uVar2 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar1 >> 0x18) << 0x30) >>
                                                 0x28),CONCAT14((char)((uint)uVar1 >> 0x10),uVar1))
                                >> 0x20),uVar1) >> 0x18);
  uVar9 = (uint5)uVar2 & 0xffffffff00;
  uVar15 = (ushort)(in_MM0 >> _DAT_54478030) & (ushort)_DAT_54478040;
  sVar12 = (short)(uVar11 >> 8);
  sVar14 = (short)(uVar11 >> 0x18);
  uVar8 = psllw(CONCAT26((((short)(uVar9 >> 0x18) + sVar32) - sVar24) - sVar14,
                         CONCAT24((((short)(uVar9 >> 8) + sVar31) - sVar22) - sVar12,
                                  CONCAT22(((((ushort)(CONCAT43(uVar2,CONCAT12((char)((uint)uVar1 >>
                                                                                     8),(ushort)
                                                  uVar1)) >> 0x10) & 0xff) + sVar29) - uVar20) -
                                           uVar23,((((ushort)uVar1 & 0xff) + uVar26) - uVar25) -
                                                  uVar21))),6);
  uVar1 = CONCAT22(uVar15,uVar15);
  uVar7 = CONCAT44(uVar1,uVar1);
  uVar15 = (ushort)(in_MM0 >> _DAT_54478038) & (ushort)_DAT_54478040;
  uVar1 = CONCAT22(uVar15,uVar15);
  uVar10 = CONCAT44(uVar1,uVar1);
  uVar17 = pmulhw(uVar16,uVar7);
  uVar16 = psllw(CONCAT26(sVar14 - sVar32,
                          CONCAT24(sVar12 - sVar31,CONCAT22(uVar23 - sVar29,uVar21 - uVar26))),6);
  uVar7 = pmulhw(uVar7,uVar10);
  uVar28 = psllw(CONCAT62((int6)(uVar18 >> 0x10),uVar27) & 0xffffffffffff00ff,5);
  uVar10 = pmulhw(uVar16,uVar10);
  uVar7 = psllw(uVar7,1);
  uVar7 = pmulhw(uVar8,uVar7);
  uVar19 = CONCAT26((short)((ulonglong)uVar17 >> 0x30) + (short)((ulonglong)uVar28 >> 0x30) +
                    (short)((ulonglong)uVar10 >> 0x30) + (short)((ulonglong)uVar7 >> 0x30),
                    CONCAT24((short)((ulonglong)uVar17 >> 0x20) + (short)((ulonglong)uVar28 >> 0x20)
                             + (short)((ulonglong)uVar10 >> 0x20) +
                             (short)((ulonglong)uVar7 >> 0x20),
                             CONCAT22((short)((ulonglong)uVar17 >> 0x10) +
                                      (short)((ulonglong)uVar28 >> 0x10) +
                                      (short)((ulonglong)uVar10 >> 0x10) +
                                      (short)((ulonglong)uVar7 >> 0x10),
                                      (short)uVar17 + (short)uVar28 + (short)uVar10 + (short)uVar7))
                   );
  uVar18 = psraw(uVar19,0xf);
  uVar19 = ~uVar18 & uVar19;
  uVar15 = (ushort)uVar19 >> 5;
  uVar21 = (ushort)(uVar19 >> 0x10) >> 5;
  uVar23 = (ushort)(uVar19 >> 0x20) >> 5;
  uVar25 = (ushort)(uVar19 >> 0x35);
  _DAT_544785a8 =
       CONCAT13((uVar25 != 0) * (uVar25 < 0x100) * (char)uVar25 - (0xff < uVar25),
                CONCAT12((uVar23 != 0) * (uVar23 < 0x100) * (char)uVar23 - (0xff < uVar23),
                         CONCAT11((uVar21 != 0) * (uVar21 < 0x100) * (char)uVar21 - (0xff < uVar21),
                                  (uVar15 != 0) * (uVar15 < 0x100) * (char)uVar15 - (0xff < uVar15))
                        ));
  return &DAT_544785a8;
}


