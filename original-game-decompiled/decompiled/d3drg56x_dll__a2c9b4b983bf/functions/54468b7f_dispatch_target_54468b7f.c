
/* ==== dispatch_target_54468b7f @ 54468b7f ==== 
 * signature: undefined dispatch_target_54468b7f(void)
 * body: 54468b7f-54468e92
 * note: Callable target from original relocated dispatch table 544643df. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 544643df. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_54468b7f(void)

{
  uint uVar1;
  ulonglong uVar2;
  int in_EAX;
  int iVar3;
  int unaff_EBX;
  int iVar4;
  int unaff_ESI;
  ulonglong *puVar5;
  int unaff_EDI;
  ulonglong *puVar6;
  short sVar7;
  undefined4 uVar8;
  undefined8 in_MM0;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  undefined8 in_MM5;
  
  iVar4 = DAT_54488ef0;
  do {
    uVar2 = _DAT_54488cd8;
    iVar3 = in_EAX >> 0xc;
    DAT_54488ef0 = iVar4;
    if (iVar3 < unaff_EBX >> 0xc) {
      uVar11 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar13 = pmaddwd(CONCAT44(DAT_544881d0._4_4_,(uint)DAT_544881d0),
                       CONCAT44(uVar11 << 0x10,(uint)in_MM0 << 0x10));
      uVar14 = pmaddwd(CONCAT26((ushort)((uint)DAT_544881d0._4_4_ >> 0x11),
                                CONCAT24((ushort)DAT_544881d0._4_4_ >> 1,
                                         CONCAT22((ushort)((uint)DAT_544881d0 >> 0x11),
                                                  (ushort)(uint)DAT_544881d0 >> 1))),
                       CONCAT44(uVar11 >> 0x10,(uint)in_MM0 >> 0x10));
      uVar15 = (int)in_MM5 + ((int)uVar13 + ((int)uVar14 >> 0xf)) * -0x10;
      uVar1 = unaff_EDI + -2 + (unaff_EBX >> 0xc) * 2;
      uVar11 = unaff_EDI + iVar3 * 2;
      puVar5 = (ulonglong *)(unaff_ESI + iVar3 * 2 & 0xfffffff8);
      puVar6 = (ulonglong *)(uVar11 & 0xfffffff8);
      iVar4 = (int)(uVar1 - (int)puVar6) >> 3;
      uVar17 = uVar15 + (int)(((ulonglong)(uint)DAT_544881d0 << 0x21) >> 0x20);
      iVar3 = uVar15 + (int)_DAT_544885e8;
      iVar18 = uVar17 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
      uVar12 = *puVar5;
      uVar9 = _DAT_54488d78 & CONCAT44(iVar18,iVar3);
      uVar16 = iVar3 + (int)_DAT_544885f0;
      uVar19 = iVar18 + (int)((ulonglong)_DAT_544885f0 >> 0x20);
      uVar10 = uVar9 | CONCAT44(uVar17 >> 0x10,uVar15 >> 0x10);
      _DAT_54488578 =
           CONCAT26(-(ushort)((short)(uVar9 >> 0x30) < (short)(uVar12 >> 0x30)),
                    CONCAT24(-(ushort)((short)(uVar10 >> 0x20) < (short)(uVar12 >> 0x20)),
                             CONCAT22(-(ushort)((short)(uVar9 >> 0x10) < (short)(uVar12 >> 0x10)),
                                      -(ushort)((short)uVar10 < (short)uVar12)))) |
           *(ulonglong *)((uVar11 & 7) * 8 + 0x54488de0);
      if (iVar4 != 0) {
        puVar5 = puVar5 + iVar4;
        puVar6 = puVar6 + iVar4;
        iVar3 = -iVar4;
        _DAT_54488670 = puVar6;
        _DAT_54488674 = puVar5;
        puVar5[-iVar4] = uVar12 & _DAT_54488578 | ~_DAT_54488578 & uVar10;
        uVar13 = packsswb(_DAT_54488578,_DAT_54488578);
        if ((int)uVar13 != -1) {
          if ((int)uVar13 == 0) {
            puVar6[-iVar4] = uVar2;
          }
          else {
            puVar6[-iVar4] = puVar6[-iVar4] & _DAT_54488578 | ~_DAT_54488578 & uVar2;
          }
        }
        while( true ) {
          iVar3 = iVar3 + 1;
          iVar4 = (int)((ulonglong)_DAT_544885e8 >> 0x20);
          if (iVar3 == 0) break;
          iVar18 = uVar16 + (int)_DAT_544885e8;
          iVar4 = uVar19 + iVar4;
          uVar11 = uVar16 >> 0x10;
          uVar15 = uVar19 >> 0x10;
          uVar12 = puVar5[iVar3];
          uVar9 = _DAT_54488d78 & CONCAT44(iVar4,iVar18);
          uVar16 = iVar18 + (int)_DAT_544885f0;
          uVar19 = iVar4 + (int)((ulonglong)_DAT_544885f0 >> 0x20);
          uVar10 = uVar9 | CONCAT44(uVar15,uVar11);
          _DAT_54488578 =
               CONCAT26(-(ushort)((short)(uVar9 >> 0x30) < (short)(uVar12 >> 0x30)),
                        CONCAT24(-(ushort)((short)(uVar10 >> 0x20) < (short)(uVar12 >> 0x20)),
                                 CONCAT22(-(ushort)((short)(uVar9 >> 0x10) < (short)(uVar12 >> 0x10)
                                                   ),-(ushort)((short)uVar10 < (short)uVar12))));
          puVar5[iVar3] = uVar12 & _DAT_54488578 | ~_DAT_54488578 & uVar10;
          uVar13 = packsswb(_DAT_54488578,_DAT_54488578);
          if ((int)uVar13 != -1) {
            if ((int)uVar13 == 0) {
              puVar6[iVar3] = uVar2;
            }
            else {
              puVar6[iVar3] = puVar6[iVar3] & _DAT_54488578 | ~_DAT_54488578 & uVar2;
            }
          }
        }
        uVar12 = *puVar5;
        uVar9 = _DAT_54488d78 & CONCAT44(uVar19 + iVar4,uVar16 + (int)_DAT_544885e8);
        uVar10 = uVar9 | CONCAT44(uVar19 >> 0x10,uVar16 >> 0x10);
        _DAT_54488578 =
             CONCAT26(-(ushort)((short)(uVar9 >> 0x30) < (short)(uVar12 >> 0x30)),
                      CONCAT24(-(ushort)((short)(uVar10 >> 0x20) < (short)(uVar12 >> 0x20)),
                               CONCAT22(-(ushort)((short)(uVar9 >> 0x10) < (short)(uVar12 >> 0x10)),
                                        -(ushort)((short)uVar10 < (short)uVar12))));
      }
      _DAT_54488578 = _DAT_54488578 | *(ulonglong *)((uVar1 & 6) * 8 + 0x54488e20);
      *puVar5 = uVar12 & _DAT_54488578 | ~_DAT_54488578 & uVar10;
      uVar13 = packsswb(_DAT_54488578,_DAT_54488578);
      in_MM5 = DAT_54488190;
      if ((int)uVar13 != -1) {
        if ((int)uVar13 == 0) {
          *puVar6 = uVar2;
        }
        else {
          *puVar6 = *puVar6 & _DAT_54488578 | ~_DAT_54488578 & uVar2;
        }
      }
    }
    _DAT_544882c4 = _DAT_544882c4 + 1;
    in_EAX = in_EAX + _DAT_54488ee8;
    unaff_EBX = unaff_EBX + _DAT_54488ee0;
    uVar11 = (int)((ulonglong)in_MM5 >> 0x20) + _DAT_544881fc;
    sVar7 = ((ushort)in_EAX & (ushort)_DAT_54488dc0) - (-(ushort)in_EAX & 0xfff);
    uVar8 = CONCAT22(sVar7,sVar7);
    unaff_EDI = unaff_EDI + _DAT_54488ed0;
    unaff_ESI = unaff_ESI + _DAT_54488ed4;
    in_MM0 = CONCAT44(uVar8,uVar8);
    if ((DAT_54488f88 & 8) != 0) {
      if ((uVar11 & 0x80000000) != 0) {
        uVar11 = uVar11 >> 1;
        _DAT_544881fc = _DAT_544881fc >> 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ >> 1;
        DAT_5448821c = DAT_5448821c >> 1;
        DAT_54488218 = DAT_54488218 + -1;
      }
      for (; (uVar11 & 0x40000000) == 0; uVar11 = uVar11 << 1) {
        _DAT_544881fc = _DAT_544881fc << 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ << 1;
        DAT_5448821c = DAT_5448821c << 1;
        DAT_54488218 = DAT_54488218 + 1;
      }
    }
    DAT_54488190 = CONCAT44(uVar11,(int)in_MM5 + _DAT_544881f8);
    iVar4 = DAT_54488ef0 + -1;
    in_MM5 = DAT_54488190;
  } while (iVar4 != 0);
  return;
}


