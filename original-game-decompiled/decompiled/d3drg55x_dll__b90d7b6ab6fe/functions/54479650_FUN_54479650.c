
/* ==== FUN_54479650 @ 54479650 ==== 
 * signature: undefined __stdcall FUN_54479650(void)
 * body: 54479650-54479886
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54479650(void)

{
  short sVar1;
  int in_EAX;
  uint extraout_ECX;
  uint uVar2;
  int unaff_EBX;
  uint uVar3;
  int iVar4;
  undefined4 unaff_ESI;
  int unaff_EDI;
  ushort *puVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  int iVar13;
  
  uVar2 = DAT_5448a250;
  do {
    uVar3 = (unaff_EBX >> 0xc) - (in_EAX >> 0xc) ^ uVar2;
    iVar4 = uVar3 - uVar2;
    if (iVar4 != 0 && (int)uVar2 <= (int)uVar3) {
      iVar13 = unaff_EDI;
      FUN_5447a689();
      puVar5 = (ushort *)(unaff_EDI + ((in_EAX >> 0xc) + uVar2) * 2);
      uVar6 = DAT_54489468;
      uVar11 = DAT_54489470;
      unaff_EDI = iVar13;
      do {
        uVar12 = (*DAT_5448a26c)(unaff_EDI,unaff_ESI);
        uVar8 = *(undefined4 *)uVar12;
        uVar9 = pmulhw((ulonglong)
                       CONCAT52((int5)(CONCAT43((int)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte
                                                  )((uint)uVar8 >> 0x18) << 0x30) >> 0x28),
                                                  CONCAT14((char)((uint)uVar8 >> 0x10),uVar8)) >>
                                                  0x20),uVar8) >> 0x18),
                                                CONCAT12((char)((uint)uVar8 >> 8),(short)uVar8)) >>
                                      0x10),(short)uVar8) & 0xffffffff00ff00ff,uVar6);
        uVar6 = paddsw(uVar6,DAT_544894b0);
        uVar7 = paddsw(uVar11,_DAT_544894b8);
        uVar9 = psllw(uVar9,8);
        uVar9 = paddsw(uVar9,uVar11 & _DAT_54489808);
        if ((DAT_5448a258 & 1) != 0) {
          sVar1 = (short)(uVar11 >> 0x30);
          uVar8 = (undefined4)(CONCAT26(sVar1,(uint6)CONCAT22(sVar1,sVar1) << 0x20) >> 0x20);
          uVar10 = pmulhw(uVar9,CONCAT44(uVar8,uVar8));
          uVar9 = pmulhw(DAT_54489388,
                         CONCAT26((short)((ulonglong)DAT_5448a000 >> 0x30) - sVar1,
                                  CONCAT24((short)((ulonglong)DAT_5448a000 >> 0x20) - sVar1,
                                           CONCAT22((short)((ulonglong)DAT_5448a000 >> 0x10) - sVar1
                                                    ,(short)DAT_5448a000 - sVar1))));
          uVar9 = psllw(CONCAT26((short)((ulonglong)uVar10 >> 0x30) +
                                 (short)((ulonglong)uVar9 >> 0x30),
                                 CONCAT24((short)((ulonglong)uVar10 >> 0x20) +
                                          (short)((ulonglong)uVar9 >> 0x20),
                                          CONCAT22((short)((ulonglong)uVar10 >> 0x10) +
                                                   (short)((ulonglong)uVar9 >> 0x10),
                                                   (short)uVar10 + (short)uVar9))),1);
        }
        if (((DAT_5448a258 & 4) == 0) ||
           ((short)((ulonglong)*(undefined8 *)(&DAT_5448a1d0 + (int)((ulonglong)uVar12 >> 0x20) * 8)
                   >> 0x30) < (short)((ulonglong)uVar9 >> 0x30))) {
          uVar11 = paddsw(uVar9,_DAT_54489840);
          *puVar5 = (ushort)(uVar11 >> 10) & (ushort)_DAT_544897e0 |
                    (ushort)(uVar11 >> 0x15) & (ushort)_DAT_544897d8 |
                    (ushort)(uVar11 >> 0x20) & (ushort)_DAT_544897d0;
        }
        puVar5 = puVar5 + extraout_ECX * 2 + 1;
        _DAT_5448979c = _DAT_5448979c + -1;
        uVar2 = extraout_ECX;
        if (_DAT_5448979c == 0) {
          FUN_5447a851();
          _DAT_5448979c = DAT_544893a8;
          uVar2 = DAT_5448a250;
        }
        iVar4 = iVar4 + -1;
        uVar11 = uVar7;
      } while (iVar4 != 0);
    }
    DAT_54489458 = CONCAT44((int)((ulonglong)DAT_54489458 >> 0x20) +
                            (int)((ulonglong)DAT_544894c0 >> 0x20),
                            (int)DAT_54489458 + (int)DAT_544894c0);
    uVar3 = (int)((ulonglong)DAT_54489460 >> 0x20) + DAT_544894c8._4_4_;
    DAT_54489468 = CONCAT26((short)((ulonglong)DAT_54489468 >> 0x30) +
                            (short)((ulonglong)DAT_544894d0 >> 0x30),
                            CONCAT24((short)((ulonglong)DAT_54489468 >> 0x20) +
                                     (short)((ulonglong)DAT_544894d0 >> 0x20),
                                     CONCAT22((short)((ulonglong)DAT_54489468 >> 0x10) +
                                              (short)((ulonglong)DAT_544894d0 >> 0x10),
                                              (short)DAT_54489468 + (short)DAT_544894d0)));
    DAT_54489470 = paddsw(DAT_54489470,_DAT_544894d8);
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
    DAT_54489460 = CONCAT44(uVar3,(int)DAT_54489460 + (int)DAT_544894c8);
    in_EAX = in_EAX + _DAT_5448a1b8;
    unaff_EBX = unaff_EBX + _DAT_5448a1b0;
    unaff_EDI = unaff_EDI + _DAT_5448a1a0;
    DAT_5448a1c0 = DAT_5448a1c0 + -1;
  } while (DAT_5448a1c0 != 0);
  return;
}


