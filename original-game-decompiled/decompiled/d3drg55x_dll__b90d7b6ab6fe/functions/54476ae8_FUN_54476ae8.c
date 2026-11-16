
/* ==== FUN_54476ae8 @ 54476ae8 ==== 
 * signature: undefined __stdcall FUN_54476ae8(void)
 * body: 54476ae8-54476dde
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54476ae8(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_EAX;
  uint uVar3;
  int unaff_EBX;
  int iVar4;
  int iVar5;
  int unaff_ESI;
  int unaff_EDI;
  ulonglong *puVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  ulonglong in_MM2;
  ulonglong uVar10;
  undefined8 uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  undefined8 in_MM5;
  ushort uVar15;
  ushort uVar16;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  short sVar21;
  ushort uVar22;
  short sVar23;
  ushort uVar24;
  short sVar25;
  ushort uVar26;
  undefined8 in_MM7;
  ushort uVar27;
  undefined8 uVar17;
  
  iVar4 = DAT_5448a1c0;
  do {
    DAT_5448a1c0 = iVar4;
    if (unaff_EBX >> 0xc < in_EAX >> 0xc) {
      uVar7 = pmulhw(in_MM2,DAT_544894b0);
      uVar7 = psllw(uVar7,4);
      uVar3 = DAT_54489594 & 3 | DAT_54489590;
      sVar21 = (short)in_MM7 - (short)uVar7;
      sVar23 = (short)((ulonglong)in_MM7 >> 0x10) - (short)((ulonglong)uVar7 >> 0x10);
      sVar25 = (short)((ulonglong)in_MM7 >> 0x20) - (short)((ulonglong)uVar7 >> 0x20);
      uVar7 = *(undefined8 *)(&DAT_54489548 + uVar3 * 8);
      uVar12 = sVar25 + (short)DAT_54489f50 + (short)uVar7;
      uVar13 = sVar25 + (short)((ulonglong)DAT_54489f50 >> 0x10) + (short)((ulonglong)uVar7 >> 0x10)
      ;
      uVar14 = sVar25 + (short)((ulonglong)DAT_54489f50 >> 0x20) + (short)((ulonglong)uVar7 >> 0x20)
      ;
      uVar15 = sVar25 + (short)((ulonglong)DAT_54489f50 >> 0x30) + (short)((ulonglong)uVar7 >> 0x30)
      ;
      uVar11 = CONCAT26(uVar15,CONCAT24(uVar14,CONCAT22(uVar13,uVar12)));
      uVar7 = *(undefined8 *)(&DAT_54489548 + uVar3 * 8);
      uVar16 = sVar23 + (short)DAT_54489f58 + (short)uVar7;
      uVar18 = sVar23 + (short)((ulonglong)DAT_54489f58 >> 0x10) + (short)((ulonglong)uVar7 >> 0x10)
      ;
      uVar19 = sVar23 + (short)((ulonglong)DAT_54489f58 >> 0x20) + (short)((ulonglong)uVar7 >> 0x20)
      ;
      uVar20 = sVar23 + (short)((ulonglong)DAT_54489f58 >> 0x30) + (short)((ulonglong)uVar7 >> 0x30)
      ;
      uVar17 = CONCAT26(uVar20,CONCAT24(uVar19,CONCAT22(uVar18,uVar16)));
      uVar7 = *(undefined8 *)(&DAT_54489548 + uVar3 * 8);
      uVar22 = sVar21 + (short)DAT_54489f60 + (short)uVar7;
      uVar24 = sVar21 + (short)((ulonglong)DAT_54489f60 >> 0x10) + (short)((ulonglong)uVar7 >> 0x10)
      ;
      uVar26 = sVar21 + (short)((ulonglong)DAT_54489f60 >> 0x20) + (short)((ulonglong)uVar7 >> 0x20)
      ;
      uVar27 = sVar21 + (short)((ulonglong)DAT_54489f60 >> 0x30) + (short)((ulonglong)uVar7 >> 0x30)
      ;
      uVar7 = CONCAT26(uVar27,CONCAT24(uVar26,CONCAT22(uVar24,uVar22)));
      uVar3 = unaff_EDI + (unaff_EBX >> 0xc) * 2;
      uVar1 = unaff_EDI + -2 + (in_EAX >> 0xc) * 2;
      puVar6 = (ulonglong *)(uVar1 & 0xfffffff8);
      iVar4 = (int)(uVar3 - (int)puVar6) >> 3;
      uVar10 = *(ulonglong *)(&DAT_5448a0f0 + (uVar1 & 7) * 8);
      DAT_54489468 = in_MM7;
      if (iVar4 != 0) {
        unaff_ESI = unaff_ESI + iVar4 * 8;
        puVar6 = puVar6 + iVar4;
        iVar5 = -iVar4;
        uVar11 = CONCAT26(uVar15 + (short)((ulonglong)DAT_544898c8 >> 0x30),
                          CONCAT24(uVar14 + (short)((ulonglong)DAT_544898c8 >> 0x20),
                                   CONCAT22(uVar13 + (short)((ulonglong)DAT_544898c8 >> 0x10),
                                            uVar12 + (short)DAT_544898c8)));
        uVar17 = CONCAT26(uVar20 + (short)((ulonglong)DAT_544898d0 >> 0x30),
                          CONCAT24(uVar19 + (short)((ulonglong)DAT_544898d0 >> 0x20),
                                   CONCAT22(uVar18 + (short)((ulonglong)DAT_544898d0 >> 0x10),
                                            uVar16 + (short)DAT_544898d0)));
        uVar8 = CONCAT26(uVar20 >> 6,CONCAT24(uVar19 >> 6,CONCAT22(uVar18 >> 6,uVar16 >> 6))) &
                _DAT_544897d8 |
                CONCAT26(uVar27 >> 0xb,CONCAT24(uVar26 >> 0xb,CONCAT22(uVar24 >> 0xb,uVar22 >> 0xb))
                        ) |
                CONCAT26(uVar15 >> 1,CONCAT24(uVar14 >> 1,CONCAT22(uVar13 >> 1,uVar12 >> 1))) &
                _DAT_544897d0;
        uVar7 = CONCAT26(uVar27 + (short)((ulonglong)DAT_544898d8 >> 0x30),
                         CONCAT24(uVar26 + (short)((ulonglong)DAT_544898d8 >> 0x20),
                                  CONCAT22(uVar24 + (short)((ulonglong)DAT_544898d8 >> 0x10),
                                           uVar22 + (short)DAT_544898d8)));
        uVar9 = packsswb(uVar10,uVar10);
        DAT_54489940 = puVar6;
        _DAT_54489944 = unaff_ESI;
        if ((int)uVar9 != -1) {
          if ((int)uVar9 == 0) {
            puVar6[-iVar4] = uVar8;
          }
          else {
            puVar6[-iVar4] = puVar6[-iVar4] & uVar10 | ~uVar10 & uVar8;
          }
        }
        while (iVar5 = iVar5 + -1, iVar5 != 0) {
          uVar22 = (ushort)uVar11;
          uVar24 = (ushort)((ulonglong)uVar11 >> 0x10);
          uVar26 = (ushort)((ulonglong)uVar11 >> 0x20);
          uVar27 = (ushort)((ulonglong)uVar11 >> 0x30);
          uVar12 = (ushort)uVar17;
          uVar13 = (ushort)((ulonglong)uVar17 >> 0x10);
          uVar14 = (ushort)((ulonglong)uVar17 >> 0x20);
          uVar15 = (ushort)((ulonglong)uVar17 >> 0x30);
          uVar16 = (ushort)uVar7;
          uVar18 = (ushort)((ulonglong)uVar7 >> 0x10);
          uVar19 = (ushort)((ulonglong)uVar7 >> 0x20);
          uVar20 = (ushort)((ulonglong)uVar7 >> 0x30);
          uVar11 = CONCAT26(uVar27 + (short)((ulonglong)DAT_544898c8 >> 0x30),
                            CONCAT24(uVar26 + (short)((ulonglong)DAT_544898c8 >> 0x20),
                                     CONCAT22(uVar24 + (short)((ulonglong)DAT_544898c8 >> 0x10),
                                              uVar22 + (short)DAT_544898c8)));
          uVar17 = CONCAT26(uVar15 + (short)((ulonglong)DAT_544898d0 >> 0x30),
                            CONCAT24(uVar14 + (short)((ulonglong)DAT_544898d0 >> 0x20),
                                     CONCAT22(uVar13 + (short)((ulonglong)DAT_544898d0 >> 0x10),
                                              uVar12 + (short)DAT_544898d0)));
          uVar7 = CONCAT26(uVar20 + (short)((ulonglong)DAT_544898d8 >> 0x30),
                           CONCAT24(uVar19 + (short)((ulonglong)DAT_544898d8 >> 0x20),
                                    CONCAT22(uVar18 + (short)((ulonglong)DAT_544898d8 >> 0x10),
                                             uVar16 + (short)DAT_544898d8)));
          puVar6[iVar5] =
               CONCAT26(uVar15 >> 6,CONCAT24(uVar14 >> 6,CONCAT22(uVar13 >> 6,uVar12 >> 6))) &
               _DAT_544897d8 |
               CONCAT26(uVar20 >> 0xb,CONCAT24(uVar19 >> 0xb,CONCAT22(uVar18 >> 0xb,uVar16 >> 0xb)))
               | CONCAT26(uVar27 >> 1,CONCAT24(uVar26 >> 1,CONCAT22(uVar24 >> 1,uVar22 >> 1))) &
                 _DAT_544897d0;
        }
        uVar10 = 0;
      }
      in_MM7 = DAT_54489468;
      DAT_54489848 = uVar10 | *(ulonglong *)(&DAT_5448a0b0 + (uVar3 & 6) * 8);
      uVar10 = CONCAT26((ushort)((ulonglong)uVar17 >> 0x36),
                        CONCAT24((ushort)((ulonglong)uVar17 >> 0x20) >> 6,
                                 CONCAT22((ushort)((ulonglong)uVar17 >> 0x10) >> 6,
                                          (ushort)uVar17 >> 6))) & _DAT_544897d8 |
               CONCAT26((ushort)((ulonglong)uVar7 >> 0x3b),
                        CONCAT24((ushort)((ulonglong)uVar7 >> 0x20) >> 0xb,
                                 CONCAT22((ushort)((ulonglong)uVar7 >> 0x10) >> 0xb,
                                          (ushort)uVar7 >> 0xb))) |
               CONCAT26((ushort)((ulonglong)uVar11 >> 0x31),
                        CONCAT24((ushort)((ulonglong)uVar11 >> 0x20) >> 1,
                                 CONCAT22((ushort)((ulonglong)uVar11 >> 0x10) >> 1,
                                          (ushort)uVar11 >> 1))) & _DAT_544897d0;
      uVar7 = packsswb(DAT_54489848,DAT_54489848);
      in_MM5 = DAT_54489460;
      if ((int)uVar7 != -1) {
        if ((int)uVar7 == 0) {
          *puVar6 = uVar10;
        }
        else {
          *puVar6 = *puVar6 & DAT_54489848 | ~DAT_54489848 & uVar10;
        }
      }
    }
    DAT_54489594 = DAT_54489594 + 1;
    in_EAX = in_EAX + _DAT_5448a1b8;
    unaff_EBX = unaff_EBX + _DAT_5448a1b0;
    uVar3 = (int)((ulonglong)in_MM5 >> 0x20) + DAT_544894c8._4_4_;
    uVar12 = ~((short)in_EAX - (short)DAT_5448a098);
    in_MM7 = CONCAT26((short)((ulonglong)in_MM7 >> 0x30) + (short)((ulonglong)DAT_544894d0 >> 0x30),
                      CONCAT24((short)((ulonglong)in_MM7 >> 0x20) +
                               (short)((ulonglong)DAT_544894d0 >> 0x20),
                               CONCAT22((short)((ulonglong)in_MM7 >> 0x10) +
                                        (short)((ulonglong)DAT_544894d0 >> 0x10),
                                        (short)in_MM7 + (short)DAT_544894d0)));
    unaff_EDI = unaff_EDI + _DAT_5448a1a0;
    if ((DAT_5448a258 & 8) != 0) {
      if ((uVar3 & 0x80000000) != 0) {
        uVar3 = uVar3 >> 1;
        DAT_544894c8._4_4_ = DAT_544894c8._4_4_ >> 1;
        DAT_544894a0._4_4_ = DAT_544894a0._4_4_ >> 1;
        DAT_544894ec = DAT_544894ec >> 1;
        DAT_544894e8 = DAT_544894e8 + -1;
      }
      for (; (uVar3 & 0x40000000) == 0; uVar3 = uVar3 << 1) {
        DAT_544894c8._4_4_ = DAT_544894c8._4_4_ << 1;
        DAT_544894a0._4_4_ = DAT_544894a0._4_4_ << 1;
        DAT_544894ec = DAT_544894ec << 1;
        DAT_544894e8 = DAT_544894e8 + 1;
      }
    }
    DAT_54489460 = CONCAT44(uVar3,(int)in_MM5 + (int)DAT_544894c8);
    uVar2 = CONCAT22(uVar12,uVar12);
    in_MM2 = CONCAT44(uVar2,uVar2) & 0x3fff3fff3fff3fff;
    iVar4 = DAT_5448a1c0 + -1;
    in_MM5 = DAT_54489460;
  } while (iVar4 != 0);
  return;
}


