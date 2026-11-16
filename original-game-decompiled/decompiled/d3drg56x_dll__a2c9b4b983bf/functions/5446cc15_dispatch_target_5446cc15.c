
/* ==== dispatch_target_5446cc15 @ 5446cc15 ==== 
 * signature: undefined dispatch_target_5446cc15(void)
 * body: 5446cc15-5446cee0
 * note: Callable target from original relocated dispatch table 544643df. Analyst name; original boundary inferred from CALL table.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Callable target from original relocated dispatch table 544643df. Analyst name; original boundary
   inferred from CALL table. */

void dispatch_target_5446cc15(void)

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
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar15;
  ulonglong uVar14;
  undefined8 in_MM5;
  uint uVar16;
  
  iVar3 = DAT_54488ef0;
  do {
    uVar1 = _DAT_54488cd8;
    iVar2 = in_EAX >> 0xc;
    DAT_54488ef0 = iVar3;
    if (unaff_EBX >> 0xc < iVar2) {
      uVar16 = (uint)((ulonglong)in_MM0 >> 0x20);
      uVar9 = pmaddwd(CONCAT44(DAT_544881d0._4_4_,(int)DAT_544881d0),
                      CONCAT44(uVar16 << 0x10,(uint)in_MM0 << 0x10));
      uVar10 = pmaddwd(CONCAT26((ushort)((uint)DAT_544881d0._4_4_ >> 0x11),
                                CONCAT24((ushort)DAT_544881d0._4_4_ >> 1,
                                         CONCAT22((ushort)((uint)(int)DAT_544881d0 >> 0x11),
                                                  (ushort)(int)DAT_544881d0 >> 1))),
                       CONCAT44(uVar16 >> 0x10,(uint)in_MM0 >> 0x10));
      iVar11 = (int)in_MM5 + ((int)uVar9 + ((int)uVar10 >> 0xf)) * -0x10;
      uVar16 = unaff_EDI + (unaff_EBX >> 0xc) * 2;
      uVar13 = unaff_EDI + -2 + iVar2 * 2;
      puVar4 = (ulonglong *)(unaff_ESI + -2 + iVar2 * 2 & 0xfffffff8);
      puVar5 = (ulonglong *)(uVar13 & 0xfffffff8);
      iVar3 = (int)(uVar16 - (int)puVar5) >> 3;
      iVar2 = iVar11 + (int)DAT_544881d0 * 2;
      uVar12 = iVar2 + (int)_DAT_544885e8;
      uVar15 = iVar11 + (int)((ulonglong)_DAT_544885e8 >> 0x20);
      uVar14 = CONCAT44(uVar15 + (int)((ulonglong)_DAT_544885f0 >> 0x20),uVar12 + (int)_DAT_544885f0
                       );
      uVar8 = CONCAT44(iVar11,iVar2) & _DAT_54488d78 | CONCAT44(uVar15 >> 0x10,uVar12 >> 0x10);
      _DAT_54488578 = *(ulonglong *)((uVar13 & 7) * 8 + 0x54488e20);
      if (iVar3 != 0) {
        puVar4 = puVar4 + iVar3;
        puVar5 = puVar5 + iVar3;
        iVar2 = -iVar3;
        _DAT_54488670 = puVar5;
        _DAT_54488674 = puVar4;
        puVar4[-iVar3] = puVar4[-iVar3] & _DAT_54488578 | ~_DAT_54488578 & uVar8;
        uVar9 = packsswb(_DAT_54488578,_DAT_54488578);
        if ((int)uVar9 != -1) {
          if ((int)uVar9 == 0) {
            puVar5[-iVar3] = uVar1;
          }
          else {
            puVar5[-iVar3] = puVar5[-iVar3] & _DAT_54488578 | ~_DAT_54488578 & uVar1;
          }
        }
        while( true ) {
          iVar2 = iVar2 + -1;
          iVar3 = (int)((ulonglong)_DAT_544885e8 >> 0x20);
          iVar11 = (int)(uVar14 >> 0x20);
          if (iVar2 == 0) break;
          uVar13 = (int)uVar14 + (int)_DAT_544885e8;
          uVar12 = iVar11 + iVar3;
          uVar8 = uVar14 & _DAT_54488d78;
          uVar14 = CONCAT44(uVar12 + (int)((ulonglong)_DAT_544885f0 >> 0x20),
                            uVar13 + (int)_DAT_544885f0);
          puVar4[iVar2] = uVar8 | CONCAT44(uVar12 >> 0x10,uVar13 >> 0x10);
          puVar5[iVar2] = uVar1;
        }
        _DAT_54488578 = 0;
        uVar8 = uVar14 & _DAT_54488d78 |
                CONCAT44((uint)(iVar11 + iVar3) >> 0x10,
                         (uint)((int)uVar14 + (int)_DAT_544885e8) >> 0x10);
      }
      _DAT_54488578 = _DAT_54488578 | *(ulonglong *)((uVar16 & 6) * 8 + 0x54488de0);
      *puVar4 = *puVar4 & _DAT_54488578 | ~_DAT_54488578 & uVar8;
      uVar9 = packsswb(_DAT_54488578,_DAT_54488578);
      in_MM5 = DAT_54488190;
      if ((int)uVar9 != -1) {
        if ((int)uVar9 == 0) {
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
    uVar16 = (int)((ulonglong)in_MM5 >> 0x20) + _DAT_544881fc;
    sVar6 = (~((short)in_EAX - (short)DAT_54488dc8) & 0x3fffU) - (short)DAT_54488dc8;
    uVar7 = CONCAT22(sVar6,sVar6);
    unaff_EDI = unaff_EDI + _DAT_54488ed0;
    unaff_ESI = unaff_ESI + _DAT_54488ed4;
    in_MM0 = CONCAT44(uVar7,uVar7);
    if ((DAT_54488f88 & 8) != 0) {
      if ((uVar16 & 0x80000000) != 0) {
        uVar16 = uVar16 >> 1;
        _DAT_544881fc = _DAT_544881fc >> 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ >> 1;
        DAT_5448821c = DAT_5448821c >> 1;
        DAT_54488218 = DAT_54488218 + -1;
      }
      for (; (uVar16 & 0x40000000) == 0; uVar16 = uVar16 << 1) {
        _DAT_544881fc = _DAT_544881fc << 1;
        DAT_544881d0._4_4_ = DAT_544881d0._4_4_ << 1;
        DAT_5448821c = DAT_5448821c << 1;
        DAT_54488218 = DAT_54488218 + 1;
      }
    }
    DAT_54488190 = CONCAT44(uVar16,(int)in_MM5 + _DAT_544881f8);
    iVar3 = DAT_54488ef0 + -1;
    in_MM5 = DAT_54488190;
  } while (iVar3 != 0);
  return;
}


