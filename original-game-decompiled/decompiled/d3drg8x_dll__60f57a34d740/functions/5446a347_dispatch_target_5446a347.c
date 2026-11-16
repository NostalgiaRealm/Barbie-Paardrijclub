
/* ==== dispatch_target_5446a347 @ 5446a347 ==== 
 * signature: undefined dispatch_target_5446a347(void)
 * body: 5446a347-5446a581
 * note: Callable target from original relocated dispatch table 5446a2ff. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 5446a2ff. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_5446a347(void)

{
  int in_EAX;
  uint extraout_ECX;
  uint uVar1;
  int unaff_EBX;
  uint uVar2;
  int iVar3;
  undefined4 unaff_ESI;
  int unaff_EDI;
  undefined1 *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined4 uVar8;
  short sVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iVar13;
  
  uVar1 = DAT_5447a228;
  do {
    uVar2 = (unaff_EBX >> 0xc) - (in_EAX >> 0xc) ^ uVar1;
    iVar3 = uVar2 - uVar1;
    if (iVar3 != 0 && (int)uVar1 <= (int)uVar2) {
      iVar13 = unaff_EDI;
      FUN_5446b1bf();
      puVar4 = (undefined1 *)(unaff_EDI + (in_EAX >> 0xc) + uVar1);
      uVar5 = DAT_54479458;
      uVar6 = DAT_54479460;
      unaff_EDI = iVar13;
      do {
        uVar12 = (*DAT_5447a244)(unaff_EDI,unaff_ESI);
        iVar13 = (int)((ulonglong)uVar12 >> 0x20);
        uVar8 = *(undefined4 *)uVar12;
        uVar12 = pmulhw((ulonglong)
                        CONCAT52((int5)(CONCAT43((int)(CONCAT34((int3)(CONCAT25((short)(((uint7)(
                                                  byte)((uint)uVar8 >> 0x18) << 0x30) >> 0x28),
                                                  CONCAT14((char)((uint)uVar8 >> 0x10),uVar8)) >>
                                                  0x20),uVar8) >> 0x18),
                                                 CONCAT12((char)((uint)uVar8 >> 8),(short)uVar8)) >>
                                       0x10),(short)uVar8) & 0xffffffff00ff00ff,uVar5);
        uVar5 = paddsw(uVar5,_DAT_544794a0);
        uVar7 = paddsw(uVar6,_DAT_544794a8);
        uVar12 = psllw(uVar12,8);
        uVar12 = paddsw(uVar12,uVar6 & _DAT_544797e0);
        if ((DAT_5447a230 & 1) != 0) {
          sVar9 = (short)(uVar6 >> 0x30);
          uVar8 = (undefined4)(CONCAT26(sVar9,(uint6)CONCAT22(sVar9,sVar9) << 0x20) >> 0x20);
          uVar10 = pmulhw(uVar12,CONCAT44(uVar8,uVar8));
          uVar12 = pmulhw(DAT_54479378,
                          CONCAT26((short)((ulonglong)DAT_54479fd8 >> 0x30) - sVar9,
                                   CONCAT24((short)((ulonglong)DAT_54479fd8 >> 0x20) - sVar9,
                                            CONCAT22((short)((ulonglong)DAT_54479fd8 >> 0x10) -
                                                     sVar9,(short)DAT_54479fd8 - sVar9))));
          uVar12 = psllw(CONCAT26((short)((ulonglong)uVar10 >> 0x30) +
                                  (short)((ulonglong)uVar12 >> 0x30),
                                  CONCAT24((short)((ulonglong)uVar10 >> 0x20) +
                                           (short)((ulonglong)uVar12 >> 0x20),
                                           CONCAT22((short)((ulonglong)uVar10 >> 0x10) +
                                                    (short)((ulonglong)uVar12 >> 0x10),
                                                    (short)uVar10 + (short)uVar12))),1);
        }
        sVar9 = (short)((ulonglong)uVar12 >> 0x30);
        if (((DAT_5447a230 & 4) == 0) ||
           ((short)((ulonglong)*(undefined8 *)(&DAT_5447a1a8 + iVar13 * 8) >> 0x30) < sVar9)) {
          uVar11 = pmulhw(uVar12,DAT_54479f90);
          uVar10 = *(undefined8 *)(&DAT_5447a1a8 + iVar13 * 8);
          uVar12 = pmaddwd(CONCAT26((short)((ulonglong)uVar11 >> 0x30) +
                                    (ushort)((short)((ulonglong)uVar10 >> 0x30) <
                                            (short)((ushort)(sVar9 * (short)((ulonglong)DAT_54479f90
                                                                            >> 0x30)) >> 1)),
                                    CONCAT24((short)((ulonglong)uVar11 >> 0x20) +
                                             (ushort)((short)((ulonglong)uVar10 >> 0x20) <
                                                     (short)((ushort)((short)((ulonglong)uVar12 >>
                                                                             0x20) *
                                                                     (short)((ulonglong)DAT_54479f90
                                                                            >> 0x20)) >> 1)),
                                             CONCAT22((short)((ulonglong)uVar11 >> 0x10) +
                                                      (ushort)((short)((ulonglong)uVar10 >> 0x10) <
                                                              (short)((ushort)((short)((ulonglong)
                                                                                       uVar12 >>
                                                                                      0x10) *
                                                                              (short)((ulonglong)
                                                                                      DAT_54479f90
                                                                                     >> 0x10)) >> 1)
                                                              ),
                                                      (short)uVar11 +
                                                      (ushort)((short)uVar10 <
                                                              (short)((ushort)((short)uVar12 *
                                                                              (short)DAT_54479f90)
                                                                     >> 1))))),_DAT_54479fa0);
          *puVar4 = *(undefined1 *)((int)((ulonglong)uVar12 >> 0x20) + DAT_5447a23c + (int)uVar12);
        }
        puVar4 = puVar4 + extraout_ECX * 2 + 1;
        _DAT_5447978c = _DAT_5447978c + -1;
        uVar1 = extraout_ECX;
        if (_DAT_5447978c == 0) {
          FUN_5446b387();
          _DAT_5447978c = DAT_54479398;
          uVar1 = DAT_5447a228;
        }
        iVar3 = iVar3 + -1;
        uVar6 = uVar7;
      } while (iVar3 != 0);
    }
    DAT_54479448 = CONCAT44((int)((ulonglong)DAT_54479448 >> 0x20) +
                            (int)((ulonglong)DAT_544794b0 >> 0x20),
                            (int)DAT_54479448 + (int)DAT_544794b0);
    uVar2 = (int)((ulonglong)DAT_54479450 >> 0x20) + DAT_544794b8._4_4_;
    DAT_54479458 = CONCAT26((short)((ulonglong)DAT_54479458 >> 0x30) +
                            (short)((ulonglong)DAT_544794c0 >> 0x30),
                            CONCAT24((short)((ulonglong)DAT_54479458 >> 0x20) +
                                     (short)((ulonglong)DAT_544794c0 >> 0x20),
                                     CONCAT22((short)((ulonglong)DAT_54479458 >> 0x10) +
                                              (short)((ulonglong)DAT_544794c0 >> 0x10),
                                              (short)DAT_54479458 + (short)DAT_544794c0)));
    DAT_54479460 = paddsw(DAT_54479460,_DAT_544794c8);
    if ((DAT_5447a230 & 8) != 0) {
      if ((uVar2 & 0x80000000) != 0) {
        uVar2 = uVar2 >> 1;
        DAT_544794b8._4_4_ = DAT_544794b8._4_4_ >> 1;
        DAT_54479490._4_4_ = DAT_54479490._4_4_ >> 1;
        DAT_544794dc = DAT_544794dc >> 1;
        DAT_544794d8 = DAT_544794d8 + -1;
      }
      for (; (uVar2 & 0x40000000) == 0; uVar2 = uVar2 << 1) {
        DAT_544794b8._4_4_ = DAT_544794b8._4_4_ << 1;
        DAT_54479490._4_4_ = DAT_54479490._4_4_ << 1;
        DAT_544794dc = DAT_544794dc << 1;
        DAT_544794d8 = DAT_544794d8 + 1;
      }
    }
    DAT_54479450 = CONCAT44(uVar2,(int)DAT_54479450 + (int)DAT_544794b8);
    in_EAX = in_EAX + _DAT_5447a190;
    unaff_EBX = unaff_EBX + _DAT_5447a188;
    unaff_EDI = unaff_EDI + _DAT_5447a178;
    DAT_5447a198 = DAT_5447a198 + -1;
  } while (DAT_5447a198 != 0);
  return;
}


