
/* ==== FUN_54476d8f @ 54476d8f ==== 
 * signature: undefined __stdcall FUN_54476d8f(void)
 * body: 54476d8f-54477079
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54476d8f(void)

{
  uint uVar1;
  int in_EAX;
  uint uVar2;
  int unaff_EBX;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  int unaff_EDI;
  ulonglong *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined8 in_MM2;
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
  
  iVar3 = DAT_5448a1c0;
  do {
    DAT_5448a1c0 = iVar3;
    if (in_EAX >> 0xc < unaff_EBX >> 0xc) {
      uVar6 = pmulhw(in_MM2,DAT_544894b0);
      uVar6 = psllw(uVar6,4);
      uVar2 = DAT_54489594 & 3 | DAT_54489590;
      sVar20 = (short)in_MM7 - (short)uVar6;
      sVar22 = (short)((ulonglong)in_MM7 >> 0x10) - (short)((ulonglong)uVar6 >> 0x10);
      sVar24 = (short)((ulonglong)in_MM7 >> 0x20) - (short)((ulonglong)uVar6 >> 0x20);
      uVar6 = *(undefined8 *)(&DAT_54489548 + uVar2 * 8);
      sVar12 = sVar24 + (short)DAT_54489f50 + (short)uVar6;
      sVar13 = sVar24 + (short)((ulonglong)DAT_54489f50 >> 0x10) + (short)((ulonglong)uVar6 >> 0x10)
      ;
      sVar14 = sVar24 + (short)((ulonglong)DAT_54489f50 >> 0x20) + (short)((ulonglong)uVar6 >> 0x20)
      ;
      sVar24 = sVar24 + (short)((ulonglong)DAT_54489f50 >> 0x30) + (short)((ulonglong)uVar6 >> 0x30)
      ;
      uVar11 = CONCAT26(sVar24,CONCAT24(sVar14,CONCAT22(sVar13,sVar12)));
      uVar6 = *(undefined8 *)(&DAT_54489548 + uVar2 * 8);
      uVar15 = sVar22 + (short)DAT_54489f58 + (short)uVar6;
      uVar17 = sVar22 + (short)((ulonglong)DAT_54489f58 >> 0x10) + (short)((ulonglong)uVar6 >> 0x10)
      ;
      uVar18 = sVar22 + (short)((ulonglong)DAT_54489f58 >> 0x20) + (short)((ulonglong)uVar6 >> 0x20)
      ;
      uVar19 = sVar22 + (short)((ulonglong)DAT_54489f58 >> 0x30) + (short)((ulonglong)uVar6 >> 0x30)
      ;
      uVar16 = CONCAT26(uVar19,CONCAT24(uVar18,CONCAT22(uVar17,uVar15)));
      uVar6 = *(undefined8 *)(&DAT_54489548 + uVar2 * 8);
      uVar21 = sVar20 + (short)DAT_54489f60 + (short)uVar6;
      uVar23 = sVar20 + (short)((ulonglong)DAT_54489f60 >> 0x10) + (short)((ulonglong)uVar6 >> 0x10)
      ;
      uVar25 = sVar20 + (short)((ulonglong)DAT_54489f60 >> 0x20) + (short)((ulonglong)uVar6 >> 0x20)
      ;
      uVar26 = sVar20 + (short)((ulonglong)DAT_54489f60 >> 0x30) + (short)((ulonglong)uVar6 >> 0x30)
      ;
      uVar6 = CONCAT26(uVar26,CONCAT24(uVar25,CONCAT22(uVar23,uVar21)));
      uVar1 = unaff_EDI + -2 + (unaff_EBX >> 0xc) * 2;
      uVar2 = unaff_EDI + (in_EAX >> 0xc) * 2;
      puVar5 = (ulonglong *)(uVar2 & 0xfffffff8);
      iVar3 = (int)(uVar1 - (int)puVar5) >> 3;
      uVar10 = *(ulonglong *)(&DAT_5448a0b0 + (uVar2 & 7) * 8);
      DAT_54489468 = in_MM7;
      if (iVar3 != 0) {
        unaff_ESI = unaff_ESI + iVar3 * 8;
        puVar5 = puVar5 + iVar3;
        iVar4 = -iVar3;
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
        uVar6 = CONCAT26(uVar26 + (short)((ulonglong)DAT_544898d8 >> 0x30),
                         CONCAT24(uVar25 + (short)((ulonglong)DAT_544898d8 >> 0x20),
                                  CONCAT22(uVar23 + (short)((ulonglong)DAT_544898d8 >> 0x10),
                                           uVar21 + (short)DAT_544898d8)));
        uVar7 = packsswb(uVar10,uVar10);
        DAT_54489940 = puVar5;
        _DAT_54489944 = unaff_ESI;
        if ((int)uVar7 != -1) {
          if ((int)uVar7 == 0) {
            puVar5[-iVar3] = uVar9;
          }
          else {
            puVar5[-iVar3] = puVar5[-iVar3] & uVar10 | ~uVar10 & uVar9;
          }
        }
        while (iVar4 = iVar4 + 1, iVar4 != 0) {
          uVar10 = uVar11 & _DAT_544897d0;
          uVar15 = (ushort)uVar16;
          uVar17 = (ushort)((ulonglong)uVar16 >> 0x10);
          uVar18 = (ushort)((ulonglong)uVar16 >> 0x20);
          uVar19 = (ushort)((ulonglong)uVar16 >> 0x30);
          uVar21 = (ushort)uVar6;
          uVar23 = (ushort)((ulonglong)uVar6 >> 0x10);
          uVar25 = (ushort)((ulonglong)uVar6 >> 0x20);
          uVar26 = (ushort)((ulonglong)uVar6 >> 0x30);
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
          uVar6 = CONCAT26(uVar26 + (short)((ulonglong)DAT_544898d8 >> 0x30),
                           CONCAT24(uVar25 + (short)((ulonglong)DAT_544898d8 >> 0x20),
                                    CONCAT22(uVar23 + (short)((ulonglong)DAT_544898d8 >> 0x10),
                                             uVar21 + (short)DAT_544898d8)));
          puVar5[iVar4] =
               CONCAT26(uVar19 >> 5,CONCAT24(uVar18 >> 5,CONCAT22(uVar17 >> 5,uVar15 >> 5))) &
               _DAT_544897d8 |
               CONCAT26(uVar26 >> 0xb,CONCAT24(uVar25 >> 0xb,CONCAT22(uVar23 >> 0xb,uVar21 >> 0xb)))
               | uVar10;
        }
        uVar10 = 0;
      }
      in_MM7 = DAT_54489468;
      DAT_54489848 = uVar10 | *(ulonglong *)(&DAT_5448a0f0 + (uVar1 & 6) * 8);
      uVar10 = CONCAT26((ushort)((ulonglong)uVar16 >> 0x35),
                        CONCAT24((ushort)((ulonglong)uVar16 >> 0x20) >> 5,
                                 CONCAT22((ushort)((ulonglong)uVar16 >> 0x10) >> 5,
                                          (ushort)uVar16 >> 5))) & _DAT_544897d8 |
               CONCAT26((ushort)((ulonglong)uVar6 >> 0x3b),
                        CONCAT24((ushort)((ulonglong)uVar6 >> 0x20) >> 0xb,
                                 CONCAT22((ushort)((ulonglong)uVar6 >> 0x10) >> 0xb,
                                          (ushort)uVar6 >> 0xb))) | uVar11 & _DAT_544897d0;
      uVar6 = packsswb(DAT_54489848,DAT_54489848);
      in_MM5 = DAT_54489460;
      if ((int)uVar6 != -1) {
        if ((int)uVar6 == 0) {
          *puVar5 = uVar10;
        }
        else {
          *puVar5 = *puVar5 & DAT_54489848 | ~DAT_54489848 & uVar10;
        }
      }
    }
    DAT_54489594 = DAT_54489594 + 1;
    in_EAX = in_EAX + _DAT_5448a1b8;
    unaff_EBX = unaff_EBX + _DAT_5448a1b0;
    in_MM7 = CONCAT26((short)((ulonglong)in_MM7 >> 0x30) + (short)((ulonglong)DAT_544894d0 >> 0x30),
                      CONCAT24((short)((ulonglong)in_MM7 >> 0x20) +
                               (short)((ulonglong)DAT_544894d0 >> 0x20),
                               CONCAT22((short)((ulonglong)in_MM7 >> 0x10) +
                                        (short)((ulonglong)DAT_544894d0 >> 0x10),
                                        (short)in_MM7 + (short)DAT_544894d0)));
    uVar2 = (int)((ulonglong)in_MM5 >> 0x20) + DAT_544894c8._4_4_;
    uVar15 = (ushort)in_EAX & (ushort)_DAT_5448a090;
    unaff_EDI = unaff_EDI + _DAT_5448a1a0;
    if ((DAT_5448a258 & 8) != 0) {
      if ((uVar2 & 0x80000000) != 0) {
        uVar2 = uVar2 >> 1;
        DAT_544894c8._4_4_ = DAT_544894c8._4_4_ >> 1;
        DAT_544894a0._4_4_ = DAT_544894a0._4_4_ >> 1;
        DAT_544894ec = DAT_544894ec >> 1;
        DAT_544894e8 = DAT_544894e8 + -1;
      }
      for (; (uVar2 & 0x40000000) == 0; uVar2 = uVar2 << 1) {
        DAT_544894c8._4_4_ = DAT_544894c8._4_4_ << 1;
        DAT_544894a0._4_4_ = DAT_544894a0._4_4_ << 1;
        DAT_544894ec = DAT_544894ec << 1;
        DAT_544894e8 = DAT_544894e8 + 1;
      }
    }
    DAT_54489460 = CONCAT44(uVar2,(int)in_MM5 + (int)DAT_544894c8);
    uVar8 = CONCAT22(uVar15,uVar15);
    in_MM2 = CONCAT44(uVar8,uVar8);
    iVar3 = DAT_5448a1c0 + -1;
    in_MM5 = DAT_54489460;
  } while (iVar3 != 0);
  return;
}


