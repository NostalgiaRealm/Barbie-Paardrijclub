
/* ==== dispatch_target_54470ca6 @ 54470ca6 ==== 
 * signature: undefined dispatch_target_54470ca6(void)
 * body: 54470ca6-54470f1a
 * note: Callable target from original relocated dispatch table 544643df. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 544643df. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_54470ca6(void)

{
  short sVar1;
  int in_EAX;
  int iVar2;
  uint extraout_ECX;
  uint uVar3;
  int unaff_EBX;
  uint uVar4;
  int iVar5;
  int unaff_ESI;
  short *psVar6;
  int unaff_EDI;
  ushort *puVar7;
  int extraout_MM1_Da;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  
  uVar3 = DAT_54488f80;
  do {
    uVar4 = (unaff_EBX >> 0xc) - (in_EAX >> 0xc) ^ uVar3;
    iVar5 = uVar4 - uVar3;
    if (iVar5 != 0 && (int)uVar3 <= (int)uVar4) {
      iVar2 = (in_EAX >> 0xc) + uVar3;
      FUN_54471d6d();
      puVar7 = (ushort *)(unaff_EDI + iVar2 * 2);
      psVar6 = (short *)(unaff_ESI + iVar2 * 2);
      uVar8 = DAT_54488198;
      uVar13 = DAT_544881a0;
      do {
        uVar14 = (*_DAT_54488f9c)();
        uVar4 = DAT_54488f80;
        uVar10 = *(undefined4 *)uVar14;
        uVar11 = pmulhw((ulonglong)
                        CONCAT52((int5)(CONCAT43((int)(CONCAT34((int3)(CONCAT25((short)(((uint7)(
                                                  byte)((uint)uVar10 >> 0x18) << 0x30) >> 0x28),
                                                  CONCAT14((char)((uint)uVar10 >> 0x10),uVar10)) >>
                                                  0x20),uVar10) >> 0x18),
                                                 CONCAT12((char)((uint)uVar10 >> 8),(short)uVar10))
                                       >> 0x10),(short)uVar10) & 0xffffffff00ff00ff,uVar8);
        uVar8 = paddsw(uVar8,_DAT_544881e0);
        uVar9 = paddsw(uVar13,_DAT_544881e8);
        uVar11 = psllw(uVar11,8);
        uVar11 = paddsw(uVar11,uVar13 & _DAT_54488538);
        if ((DAT_54488f88 & 1) != 0) {
          sVar1 = (short)(uVar13 >> 0x30);
          uVar10 = (undefined4)(CONCAT26(sVar1,(uint6)CONCAT22(sVar1,sVar1) << 0x20) >> 0x20);
          uVar12 = pmulhw(uVar11,CONCAT44(uVar10,uVar10));
          uVar11 = pmulhw(_DAT_544880b8,
                          CONCAT26((short)((ulonglong)_DAT_54488d30 >> 0x30) - sVar1,
                                   CONCAT24((short)((ulonglong)_DAT_54488d30 >> 0x20) - sVar1,
                                            CONCAT22((short)((ulonglong)_DAT_54488d30 >> 0x10) -
                                                     sVar1,(short)_DAT_54488d30 - sVar1))));
          uVar11 = psllw(CONCAT26((short)((ulonglong)uVar12 >> 0x30) +
                                  (short)((ulonglong)uVar11 >> 0x30),
                                  CONCAT24((short)((ulonglong)uVar12 >> 0x20) +
                                           (short)((ulonglong)uVar11 >> 0x20),
                                           CONCAT22((short)((ulonglong)uVar12 >> 0x10) +
                                                    (short)((ulonglong)uVar11 >> 0x10),
                                                    (short)uVar12 + (short)uVar11))),1);
        }
        if ((((DAT_54488f88 & 4) == 0) ||
            (uVar3 = extraout_ECX,
            (short)((ulonglong)*(undefined8 *)((int)((ulonglong)uVar14 >> 0x20) * 8 + 0x54488f00) >>
                   0x30) < (short)((ulonglong)uVar11 >> 0x30))) &&
           (uVar3 = uVar4,
           -1 < (int)(((extraout_MM1_Da >> 0x10) - (int)*psVar6 ^ _DAT_544881c0) - _DAT_544881c0 &
                     _DAT_544881c4))) {
          *psVar6 = (short)((uint)extraout_MM1_Da >> 0x10);
          uVar13 = paddsw(uVar11,_DAT_54488570);
          *puVar7 = (ushort)(uVar13 >> 10) & (ushort)_DAT_54488510 |
                    (ushort)(uVar13 >> 0x14) & (ushort)_DAT_54488508 |
                    (ushort)(uVar13 >> 0x1f) & (ushort)_DAT_54488500;
        }
        puVar7 = puVar7 + uVar3 * 2 + 1;
        psVar6 = psVar6 + uVar3 * 2 + 1;
        _DAT_544884cc = _DAT_544884cc + -1;
        if (_DAT_544884cc == 0) {
          FUN_54471f35();
          _DAT_544884cc = DAT_544880d8;
          uVar3 = DAT_54488f80;
        }
        iVar5 = iVar5 + -1;
        uVar13 = uVar9;
      } while (iVar5 != 0);
    }
    DAT_54488188 = CONCAT44((int)((ulonglong)DAT_54488188 >> 0x20) +
                            (int)((ulonglong)DAT_544881f0 >> 0x20),
                            (int)DAT_54488188 + (int)DAT_544881f0);
    uVar4 = (int)((ulonglong)DAT_54488190 >> 0x20) + _DAT_544881fc;
    DAT_54488198 = CONCAT26((short)((ulonglong)DAT_54488198 >> 0x30) +
                            (short)((ulonglong)_DAT_54488200 >> 0x30),
                            CONCAT24((short)((ulonglong)DAT_54488198 >> 0x20) +
                                     (short)((ulonglong)_DAT_54488200 >> 0x20),
                                     CONCAT22((short)((ulonglong)DAT_54488198 >> 0x10) +
                                              (short)((ulonglong)_DAT_54488200 >> 0x10),
                                              (short)DAT_54488198 + (short)_DAT_54488200)));
    DAT_544881a0 = paddsw(DAT_544881a0,_DAT_54488208);
    if ((DAT_54488f88 & 8) != 0) {
      if ((uVar4 & 0x80000000) != 0) {
        uVar4 = uVar4 >> 1;
        _DAT_544881fc = _DAT_544881fc >> 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ >> 1;
        DAT_5448821c = DAT_5448821c >> 1;
        DAT_54488218 = DAT_54488218 + -1;
      }
      for (; (uVar4 & 0x40000000) == 0; uVar4 = uVar4 << 1) {
        _DAT_544881fc = _DAT_544881fc << 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ << 1;
        DAT_5448821c = DAT_5448821c << 1;
        DAT_54488218 = DAT_54488218 + 1;
      }
    }
    DAT_54488190 = CONCAT44(uVar4,(int)DAT_54488190 + _DAT_544881f8);
    in_EAX = in_EAX + _DAT_54488ee8;
    unaff_EBX = unaff_EBX + _DAT_54488ee0;
    unaff_EDI = unaff_EDI + _DAT_54488ed0;
    unaff_ESI = unaff_ESI + _DAT_54488ed4;
    DAT_54488ef0 = DAT_54488ef0 + -1;
  } while (DAT_54488ef0 != 0);
  return;
}


