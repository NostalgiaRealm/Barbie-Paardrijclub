
/* ==== dispatch_target_54468866 @ 54468866 ==== 
 * signature: undefined dispatch_target_54468866(void)
 * body: 54468866-54468b7e
 * note: Callable target from original relocated dispatch table 544643df. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 544643df. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_54468866(void)

{
  ulonglong uVar1;
  int in_EAX;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  int unaff_ESI;
  ulonglong *puVar4;
  int unaff_EDI;
  ulonglong *puVar5;
  short sVar6;
  undefined4 uVar7;
  undefined8 in_MM0;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar17;
  ulonglong uVar16;
  undefined8 in_MM5;
  uint uVar18;
  
  iVar3 = DAT_54488ef0;
  do {
    uVar1 = _DAT_54488cd8;
    iVar2 = in_EAX >> 0xc;
    DAT_54488ef0 = iVar3;
    if (unaff_EBX >> 0xc < iVar2) {
      uVar18 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar11 = pmaddwd(CONCAT44(DAT_544881d0._4_4_,(int)DAT_544881d0),
                       CONCAT44(uVar18 << 0x10,(uint)in_MM0 << 0x10));
      uVar12 = pmaddwd(CONCAT26((ushort)((uint)DAT_544881d0._4_4_ >> 0x11),
                                CONCAT24((ushort)DAT_544881d0._4_4_ >> 1,
                                         CONCAT22((ushort)((uint)(int)DAT_544881d0 >> 0x11),
                                                  (ushort)(int)DAT_544881d0 >> 1))),
                       CONCAT44(uVar18 >> 0x10,(uint)in_MM0 >> 0x10));
      iVar13 = (int)in_MM5 + ((int)uVar11 + ((int)uVar12 >> 0xf)) * -0x10;
      uVar18 = unaff_EDI + (unaff_EBX >> 0xc) * 2;
      uVar15 = unaff_EDI + -2 + iVar2 * 2;
      puVar4 = (ulonglong *)(unaff_ESI + -2 + iVar2 * 2 & 0xfffffff8);
      puVar5 = (ulonglong *)(uVar15 & 0xfffffff8);
      iVar3 = (int)(uVar18 - (int)puVar5) >> 3;
      iVar2 = iVar13 + (int)DAT_544881d0 * 2;
      uVar14 = iVar2 + (int)_DAT_544885e8;
      uVar17 = iVar13 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
      uVar8 = CONCAT44(iVar13,iVar2) & _DAT_54488d78;
      uVar10 = *puVar4;
      uVar9 = uVar8 | CONCAT44(uVar17 >> 0x10,uVar14 >> 0x10);
      uVar16 = CONCAT44(uVar17 + (int)((ulonglong)_DAT_544885f0 >> 0x20),uVar14 + (int)_DAT_544885f0
                       );
      _DAT_54488578 =
           CONCAT26(-(ushort)((short)(uVar8 >> 0x30) < (short)(uVar10 >> 0x30)),
                    CONCAT24(-(ushort)((short)(uVar9 >> 0x20) < (short)(uVar10 >> 0x20)),
                             CONCAT22(-(ushort)((short)(uVar8 >> 0x10) < (short)(uVar10 >> 0x10)),
                                      -(ushort)((short)uVar9 < (short)uVar10)))) |
           *(ulonglong *)((uVar15 & 7) * 8 + 0x54488e20);
      if (iVar3 != 0) {
        puVar4 = puVar4 + iVar3;
        puVar5 = puVar5 + iVar3;
        iVar2 = -iVar3;
        _DAT_54488670 = puVar5;
        _DAT_54488674 = puVar4;
        puVar4[-iVar3] = uVar10 & _DAT_54488578 | ~_DAT_54488578 & uVar9;
        uVar11 = packsswb(_DAT_54488578,_DAT_54488578);
        if ((int)uVar11 != -1) {
          if ((int)uVar11 == 0) {
            puVar5[-iVar3] = uVar1;
          }
          else {
            puVar5[-iVar3] = puVar5[-iVar3] & _DAT_54488578 | ~_DAT_54488578 & uVar1;
          }
        }
        while( true ) {
          iVar2 = iVar2 + -1;
          iVar3 = (int)((ulonglong)_DAT_544885e8 >> 0x20);
          iVar13 = (int)(uVar16 >> 0x20);
          if (iVar2 == 0) break;
          uVar15 = (int)uVar16 + (int)_DAT_544885e8;
          uVar14 = iVar13 + iVar3;
          uVar8 = uVar16 & _DAT_54488d78;
          uVar10 = puVar4[iVar2];
          uVar9 = uVar8 | CONCAT44(uVar14 >> 0x10,uVar15 >> 0x10);
          uVar16 = CONCAT44(uVar14 + (int)((ulonglong)_DAT_544885f0 >> 0x20),
                            uVar15 + (int)_DAT_544885f0);
          _DAT_54488578 =
               CONCAT26(-(ushort)((short)(uVar8 >> 0x30) < (short)(uVar10 >> 0x30)),
                        CONCAT24(-(ushort)((short)(uVar9 >> 0x20) < (short)(uVar10 >> 0x20)),
                                 CONCAT22(-(ushort)((short)(uVar8 >> 0x10) < (short)(uVar10 >> 0x10)
                                                   ),-(ushort)((short)uVar9 < (short)uVar10))));
          puVar4[iVar2] = uVar10 & _DAT_54488578 | ~_DAT_54488578 & uVar9;
          uVar11 = packsswb(_DAT_54488578,_DAT_54488578);
          if ((int)uVar11 != -1) {
            if ((int)uVar11 == 0) {
              puVar5[iVar2] = uVar1;
            }
            else {
              puVar5[iVar2] = puVar5[iVar2] & _DAT_54488578 | ~_DAT_54488578 & uVar1;
            }
          }
        }
        uVar8 = uVar16 & _DAT_54488d78;
        uVar10 = *puVar4;
        uVar9 = uVar8 | CONCAT44((uint)(iVar13 + iVar3) >> 0x10,
                                 (uint)((int)uVar16 + (int)_DAT_544885e8) >> 0x10);
        _DAT_54488578 =
             CONCAT26(-(ushort)((short)(uVar8 >> 0x30) < (short)(uVar10 >> 0x30)),
                      CONCAT24(-(ushort)((short)(uVar9 >> 0x20) < (short)(uVar10 >> 0x20)),
                               CONCAT22(-(ushort)((short)(uVar8 >> 0x10) < (short)(uVar10 >> 0x10)),
                                        -(ushort)((short)uVar9 < (short)uVar10))));
      }
      _DAT_54488578 = _DAT_54488578 | *(ulonglong *)((uVar18 & 6) * 8 + 0x54488de0);
      *puVar4 = uVar10 & _DAT_54488578 | ~_DAT_54488578 & uVar9;
      uVar11 = packsswb(_DAT_54488578,_DAT_54488578);
      in_MM5 = DAT_54488190;
      if ((int)uVar11 != -1) {
        if ((int)uVar11 == 0) {
          *puVar5 = uVar1;
        }
        else {
          *puVar5 = *puVar5 & _DAT_54488578 | ~_DAT_54488578 & uVar1;
        }
      }
    }
    _DAT_544882c4 = _DAT_544882c4 + 1;
    in_EAX = in_EAX + _DAT_54488ee8;
    unaff_EBX = unaff_EBX + _DAT_54488ee0;
    uVar18 = (int)((ulonglong)in_MM5 >> 0x20) + _DAT_544881fc;
    sVar6 = (~((short)in_EAX - (short)DAT_54488dc8) & 0x3fffU) - (short)DAT_54488dc8;
    uVar7 = CONCAT22(sVar6,sVar6);
    unaff_EDI = unaff_EDI + _DAT_54488ed0;
    unaff_ESI = unaff_ESI + _DAT_54488ed4;
    in_MM0 = CONCAT44(uVar7,uVar7);
    if ((DAT_54488f88 & 8) != 0) {
      if ((uVar18 & 0x80000000) != 0) {
        uVar18 = uVar18 >> 1;
        _DAT_544881fc = _DAT_544881fc >> 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ >> 1;
        DAT_5448821c = DAT_5448821c >> 1;
        DAT_54488218 = DAT_54488218 + -1;
      }
      for (; (uVar18 & 0x40000000) == 0; uVar18 = uVar18 << 1) {
        _DAT_544881fc = _DAT_544881fc << 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ << 1;
        DAT_5448821c = DAT_5448821c << 1;
        DAT_54488218 = DAT_54488218 + 1;
      }
    }
    DAT_54488190 = CONCAT44(uVar18,(int)in_MM5 + _DAT_544881f8);
    iVar3 = DAT_54488ef0 + -1;
    in_MM5 = DAT_54488190;
  } while (iVar3 != 0);
  return;
}


