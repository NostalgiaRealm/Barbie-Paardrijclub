
/* ==== dispatch_target_5446544a @ 5446544a ==== 
 * signature: undefined dispatch_target_5446544a(void)
 * body: 5446544a-544656c2
 * note: Callable target from original relocated dispatch table 54465372. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 54465372. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_5446544a(void)

{
  int in_EAX;
  int iVar1;
  uint extraout_ECX;
  uint uVar2;
  int unaff_EBX;
  uint uVar3;
  int iVar4;
  int unaff_ESI;
  short *psVar5;
  int unaff_EDI;
  undefined1 *puVar6;
  int extraout_MM1_Da;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined4 uVar10;
  short sVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar2 = DAT_54478f68;
  do {
    uVar3 = (unaff_EBX >> 0xc) - (in_EAX >> 0xc) ^ uVar2;
    iVar4 = uVar3 - uVar2;
    if (iVar4 != 0 && (int)uVar2 <= (int)uVar3) {
      iVar1 = (in_EAX >> 0xc) + uVar2;
      FUN_5446634c();
      puVar6 = (undefined1 *)(unaff_EDI + iVar1);
      psVar5 = (short *)(unaff_ESI + iVar1 * 2);
      uVar7 = DAT_54478198;
      uVar8 = DAT_544781a0;
      do {
        uVar14 = (*DAT_54478f84)();
        uVar3 = DAT_54478f68;
        iVar1 = (int)((ulonglong)uVar14 >> 0x20);
        uVar10 = *(undefined4 *)uVar14;
        uVar14 = pmulhw((ulonglong)
                        CONCAT52((int5)(CONCAT43((int)(CONCAT34((int3)(CONCAT25((short)(((uint7)(
                                                  byte)((uint)uVar10 >> 0x18) << 0x30) >> 0x28),
                                                  CONCAT14((char)((uint)uVar10 >> 0x10),uVar10)) >>
                                                  0x20),uVar10) >> 0x18),
                                                 CONCAT12((char)((uint)uVar10 >> 8),(short)uVar10))
                                       >> 0x10),(short)uVar10) & 0xffffffff00ff00ff,uVar7);
        uVar7 = paddsw(uVar7,_DAT_544781e0);
        uVar9 = paddsw(uVar8,_DAT_544781e8);
        uVar14 = psllw(uVar14,8);
        uVar14 = paddsw(uVar14,uVar8 & _DAT_54478520);
        if ((DAT_54478f70 & 1) != 0) {
          sVar11 = (short)(uVar8 >> 0x30);
          uVar10 = (undefined4)(CONCAT26(sVar11,(uint6)CONCAT22(sVar11,sVar11) << 0x20) >> 0x20);
          uVar12 = pmulhw(uVar14,CONCAT44(uVar10,uVar10));
          uVar14 = pmulhw(DAT_544780b8,
                          CONCAT26((short)((ulonglong)DAT_54478d18 >> 0x30) - sVar11,
                                   CONCAT24((short)((ulonglong)DAT_54478d18 >> 0x20) - sVar11,
                                            CONCAT22((short)((ulonglong)DAT_54478d18 >> 0x10) -
                                                     sVar11,(short)DAT_54478d18 - sVar11))));
          uVar14 = psllw(CONCAT26((short)((ulonglong)uVar12 >> 0x30) +
                                  (short)((ulonglong)uVar14 >> 0x30),
                                  CONCAT24((short)((ulonglong)uVar12 >> 0x20) +
                                           (short)((ulonglong)uVar14 >> 0x20),
                                           CONCAT22((short)((ulonglong)uVar12 >> 0x10) +
                                                    (short)((ulonglong)uVar14 >> 0x10),
                                                    (short)uVar12 + (short)uVar14))),1);
        }
        sVar11 = (short)((ulonglong)uVar14 >> 0x30);
        if ((((DAT_54478f70 & 4) == 0) ||
            (uVar2 = extraout_ECX,
            (short)((ulonglong)*(undefined8 *)(&DAT_54478ee8 + iVar1 * 8) >> 0x30) < sVar11)) &&
           (uVar2 = uVar3,
           -1 < (int)(((extraout_MM1_Da >> 0x10) - (int)*psVar5 ^ _DAT_544781c0) - _DAT_544781c0 &
                     _DAT_544781c4))) {
          *psVar5 = (short)((uint)extraout_MM1_Da >> 0x10);
          uVar13 = pmulhw(uVar14,DAT_54478cd0);
          uVar12 = *(undefined8 *)(&DAT_54478ee8 + iVar1 * 8);
          uVar14 = pmaddwd(CONCAT26((short)((ulonglong)uVar13 >> 0x30) +
                                    (ushort)((short)((ulonglong)uVar12 >> 0x30) <
                                            (short)((ushort)(sVar11 * (short)((ulonglong)
                                                                              DAT_54478cd0 >> 0x30))
                                                   >> 1)),
                                    CONCAT24((short)((ulonglong)uVar13 >> 0x20) +
                                             (ushort)((short)((ulonglong)uVar12 >> 0x20) <
                                                     (short)((ushort)((short)((ulonglong)uVar14 >>
                                                                             0x20) *
                                                                     (short)((ulonglong)DAT_54478cd0
                                                                            >> 0x20)) >> 1)),
                                             CONCAT22((short)((ulonglong)uVar13 >> 0x10) +
                                                      (ushort)((short)((ulonglong)uVar12 >> 0x10) <
                                                              (short)((ushort)((short)((ulonglong)
                                                                                       uVar14 >>
                                                                                      0x10) *
                                                                              (short)((ulonglong)
                                                                                      DAT_54478cd0
                                                                                     >> 0x10)) >> 1)
                                                              ),
                                                      (short)uVar13 +
                                                      (ushort)((short)uVar12 <
                                                              (short)((ushort)((short)uVar14 *
                                                                              (short)DAT_54478cd0)
                                                                     >> 1))))),_DAT_54478ce0);
          *puVar6 = *(undefined1 *)((int)((ulonglong)uVar14 >> 0x20) + DAT_54478f7c + (int)uVar14);
        }
        puVar6 = puVar6 + uVar2 * 2 + 1;
        psVar5 = psVar5 + uVar2 * 2 + 1;
        _DAT_544784cc = _DAT_544784cc + -1;
        if (_DAT_544784cc == 0) {
          FUN_54466514();
          _DAT_544784cc = DAT_544780d8;
          uVar2 = DAT_54478f68;
        }
        iVar4 = iVar4 + -1;
        uVar8 = uVar9;
      } while (iVar4 != 0);
    }
    DAT_54478188 = CONCAT44((int)((ulonglong)DAT_54478188 >> 0x20) +
                            (int)((ulonglong)DAT_544781f0 >> 0x20),
                            (int)DAT_54478188 + (int)DAT_544781f0);
    uVar3 = (int)((ulonglong)DAT_54478190 >> 0x20) + DAT_544781f8._4_4_;
    DAT_54478198 = CONCAT26((short)((ulonglong)DAT_54478198 >> 0x30) +
                            (short)((ulonglong)DAT_54478200 >> 0x30),
                            CONCAT24((short)((ulonglong)DAT_54478198 >> 0x20) +
                                     (short)((ulonglong)DAT_54478200 >> 0x20),
                                     CONCAT22((short)((ulonglong)DAT_54478198 >> 0x10) +
                                              (short)((ulonglong)DAT_54478200 >> 0x10),
                                              (short)DAT_54478198 + (short)DAT_54478200)));
    DAT_544781a0 = paddsw(DAT_544781a0,_DAT_54478208);
    if ((DAT_54478f70 & 8) != 0) {
      if ((uVar3 & 0x80000000) != 0) {
        uVar3 = uVar3 >> 1;
        DAT_544781f8._4_4_ = DAT_544781f8._4_4_ >> 1;
        DAT_544781d0._4_4_ = DAT_544781d0._4_4_ >> 1;
        DAT_5447821c = DAT_5447821c >> 1;
        DAT_54478218 = DAT_54478218 + -1;
      }
      for (; (uVar3 & 0x40000000) == 0; uVar3 = uVar3 << 1) {
        DAT_544781f8._4_4_ = DAT_544781f8._4_4_ << 1;
        DAT_544781d0._4_4_ = DAT_544781d0._4_4_ << 1;
        DAT_5447821c = DAT_5447821c << 1;
        DAT_54478218 = DAT_54478218 + 1;
      }
    }
    DAT_54478190 = CONCAT44(uVar3,(int)DAT_54478190 + (int)DAT_544781f8);
    in_EAX = in_EAX + _DAT_54478ed0;
    unaff_EBX = unaff_EBX + _DAT_54478ec8;
    unaff_EDI = unaff_EDI + _DAT_54478eb8;
    unaff_ESI = unaff_ESI + _DAT_54478ebc;
    DAT_54478ed8 = DAT_54478ed8 + -1;
  } while (DAT_54478ed8 != 0);
  return;
}


