
/* ==== FUN_54476aa4 @ 54476aa4 ==== 
 * signature: undefined __stdcall FUN_54476aa4(void)
 * body: 54476aa4-54476d8e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54476aa4(void)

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
  undefined8 uVar8;
  ulonglong in_MM2;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  undefined8 in_MM5;
  ushort uVar15;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  short sVar20;
  ushort uVar21;
  short sVar22;
  ushort uVar23;
  short sVar24;
  ushort uVar25;
  undefined8 in_MM7;
  ushort uVar26;
  undefined8 uVar16;
  
  iVar4 = DAT_5448a1c0;
  do {
    DAT_5448a1c0 = iVar4;
    if (unaff_EBX >> 0xc < in_EAX >> 0xc) {
      uVar7 = pmulhw(in_MM2,DAT_544894b0);
      uVar7 = psllw(uVar7,4);
      uVar3 = DAT_54489594 & 3 | DAT_54489590;
      sVar20 = (short)in_MM7 - (short)uVar7;
      sVar22 = (short)((ulonglong)in_MM7 >> 0x10) - (short)((ulonglong)uVar7 >> 0x10);
      sVar24 = (short)((ulonglong)in_MM7 >> 0x20) - (short)((ulonglong)uVar7 >> 0x20);
      uVar7 = *(undefined8 *)(&DAT_54489548 + uVar3 * 8);
      sVar12 = sVar24 + (short)DAT_54489f50 + (short)uVar7;
      sVar13 = sVar24 + (short)((ulonglong)DAT_54489f50 >> 0x10) + (short)((ulonglong)uVar7 >> 0x10)
      ;
      sVar14 = sVar24 + (short)((ulonglong)DAT_54489f50 >> 0x20) + (short)((ulonglong)uVar7 >> 0x20)
      ;
      sVar24 = sVar24 + (short)((ulonglong)DAT_54489f50 >> 0x30) + (short)((ulonglong)uVar7 >> 0x30)
      ;
      uVar11 = CONCAT26(sVar24,CONCAT24(sVar14,CONCAT22(sVar13,sVar12)));
      uVar7 = *(undefined8 *)(&DAT_54489548 + uVar3 * 8);
      uVar15 = sVar22 + (short)DAT_54489f58 + (short)uVar7;
      uVar17 = sVar22 + (short)((ulonglong)DAT_54489f58 >> 0x10) + (short)((ulonglong)uVar7 >> 0x10)
      ;
      uVar18 = sVar22 + (short)((ulonglong)DAT_54489f58 >> 0x20) + (short)((ulonglong)uVar7 >> 0x20)
      ;
      uVar19 = sVar22 + (short)((ulonglong)DAT_54489f58 >> 0x30) + (short)((ulonglong)uVar7 >> 0x30)
      ;
      uVar16 = CONCAT26(uVar19,CONCAT24(uVar18,CONCAT22(uVar17,uVar15)));
      uVar7 = *(undefined8 *)(&DAT_54489548 + uVar3 * 8);
      uVar21 = sVar20 + (short)DAT_54489f60 + (short)uVar7;
      uVar23 = sVar20 + (short)((ulonglong)DAT_54489f60 >> 0x10) + (short)((ulonglong)uVar7 >> 0x10)
      ;
      uVar25 = sVar20 + (short)((ulonglong)DAT_54489f60 >> 0x20) + (short)((ulonglong)uVar7 >> 0x20)
      ;
      uVar26 = sVar20 + (short)((ulonglong)DAT_54489f60 >> 0x30) + (short)((ulonglong)uVar7 >> 0x30)
      ;
      uVar7 = CONCAT26(uVar26,CONCAT24(uVar25,CONCAT22(uVar23,uVar21)));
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
        uVar9 = uVar11 & _DAT_544897d0;
        uVar11 = CONCAT26(sVar24 + (short)((ulonglong)DAT_544898c8 >> 0x30),
                          CONCAT24(sVar14 + (short)((ulonglong)DAT_544898c8 >> 0x20),
                                   CONCAT22(sVar13 + (short)((ulonglong)DAT_544898c8 >> 0x10),
                                            sVar12 + (short)DAT_544898c8)));
        uVar16 = CONCAT26(uVar19 + (short)((ulonglong)DAT_544898d0 >> 0x30),
                          CONCAT24(uVar18 + (short)((ulonglong)DAT_544898d0 >> 0x20),
                                   CONCAT22(uVar17 + (short)((ulonglong)DAT_544898d0 >> 0x10),
                                            uVar15 + (short)DAT_544898d0)));
        uVar9 = CONCAT26(uVar19 >> 5,CONCAT24(uVar18 >> 5,CONCAT22(uVar17 >> 5,uVar15 >> 5))) &
                _DAT_544897d8 |
                CONCAT26(uVar26 >> 0xb,CONCAT24(uVar25 >> 0xb,CONCAT22(uVar23 >> 0xb,uVar21 >> 0xb))
                        ) | uVar9;
        uVar7 = CONCAT26(uVar26 + (short)((ulonglong)DAT_544898d8 >> 0x30),
                         CONCAT24(uVar25 + (short)((ulonglong)DAT_544898d8 >> 0x20),
                                  CONCAT22(uVar23 + (short)((ulonglong)DAT_544898d8 >> 0x10),
                                           uVar21 + (short)DAT_544898d8)));
        uVar8 = packsswb(uVar10,uVar10);
        DAT_54489940 = puVar6;
        _DAT_54489944 = unaff_ESI;
        if ((int)uVar8 != -1) {
          if ((int)uVar8 == 0) {
            puVar6[-iVar4] = uVar9;
          }
          else {
            puVar6[-iVar4] = puVar6[-iVar4] & uVar10 | ~uVar10 & uVar9;
          }
        }
        while (iVar5 = iVar5 + -1, iVar5 != 0) {
          uVar10 = uVar11 & _DAT_544897d0;
          uVar15 = (ushort)uVar16;
          uVar17 = (ushort)((ulonglong)uVar16 >> 0x10);
          uVar18 = (ushort)((ulonglong)uVar16 >> 0x20);
          uVar19 = (ushort)((ulonglong)uVar16 >> 0x30);
          uVar21 = (ushort)uVar7;
          uVar23 = (ushort)((ulonglong)uVar7 >> 0x10);
          uVar25 = (ushort)((ulonglong)uVar7 >> 0x20);
          uVar26 = (ushort)((ulonglong)uVar7 >> 0x30);
          uVar11 = CONCAT26((short)(uVar11 >> 0x30) + (short)((ulonglong)DAT_544898c8 >> 0x30),
                            CONCAT24((short)(uVar11 >> 0x20) +
                                     (short)((ulonglong)DAT_544898c8 >> 0x20),
                                     CONCAT22((short)(uVar11 >> 0x10) +
                                              (short)((ulonglong)DAT_544898c8 >> 0x10),
                                              (short)uVar11 + (short)DAT_544898c8)));
          uVar16 = CONCAT26(uVar19 + (short)((ulonglong)DAT_544898d0 >> 0x30),
                            CONCAT24(uVar18 + (short)((ulonglong)DAT_544898d0 >> 0x20),
                                     CONCAT22(uVar17 + (short)((ulonglong)DAT_544898d0 >> 0x10),
                                              uVar15 + (short)DAT_544898d0)));
          uVar7 = CONCAT26(uVar26 + (short)((ulonglong)DAT_544898d8 >> 0x30),
                           CONCAT24(uVar25 + (short)((ulonglong)DAT_544898d8 >> 0x20),
                                    CONCAT22(uVar23 + (short)((ulonglong)DAT_544898d8 >> 0x10),
                                             uVar21 + (short)DAT_544898d8)));
          puVar6[iVar5] =
               CONCAT26(uVar19 >> 5,CONCAT24(uVar18 >> 5,CONCAT22(uVar17 >> 5,uVar15 >> 5))) &
               _DAT_544897d8 |
               CONCAT26(uVar26 >> 0xb,CONCAT24(uVar25 >> 0xb,CONCAT22(uVar23 >> 0xb,uVar21 >> 0xb)))
               | uVar10;
        }
        uVar10 = 0;
      }
      in_MM7 = DAT_54489468;
      DAT_54489848 = uVar10 | *(ulonglong *)(&DAT_5448a0b0 + (uVar3 & 6) * 8);
      uVar10 = CONCAT26((ushort)((ulonglong)uVar16 >> 0x35),
                        CONCAT24((ushort)((ulonglong)uVar16 >> 0x20) >> 5,
                                 CONCAT22((ushort)((ulonglong)uVar16 >> 0x10) >> 5,
                                          (ushort)uVar16 >> 5))) & _DAT_544897d8 |
               CONCAT26((ushort)((ulonglong)uVar7 >> 0x3b),
                        CONCAT24((ushort)((ulonglong)uVar7 >> 0x20) >> 0xb,
                                 CONCAT22((ushort)((ulonglong)uVar7 >> 0x10) >> 0xb,
                                          (ushort)uVar7 >> 0xb))) | uVar11 & _DAT_544897d0;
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
    uVar15 = ~((short)in_EAX - (short)DAT_5448a098);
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
    uVar2 = CONCAT22(uVar15,uVar15);
    in_MM2 = CONCAT44(uVar2,uVar2) & 0x3fff3fff3fff3fff;
    iVar4 = DAT_5448a1c0 + -1;
    in_MM5 = DAT_54489460;
  } while (iVar4 != 0);
  return;
}


