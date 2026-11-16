
/* ==== FUN_544923f1 @ 544923f1 ==== 
 * signature: undefined __fastcall FUN_544923f1(int param_1, undefined4 param_2)
 * body: 544923f1-544923f2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_544923f1(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  uint in_EAX;
  int iVar5;
  int iVar6;
  uint extraout_ECX;
  int unaff_EBX;
  uint uVar7;
  int unaff_EBP;
  int iVar8;
  int unaff_ESI;
  ushort *puVar9;
  int unaff_EDI;
  undefined2 *puVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 extraout_ST0;
  float10 fVar14;
  float10 extraout_ST1;
  
  while( true ) {
    _DAT_544a65b4 = in_EAX & 0xffff;
    fVar11 = (float10)_DAT_544a65b4 * (float10)_DAT_544a65b8;
    fVar12 = (float10)_DAT_544a65d0 * fVar11 + (float10)_DAT_544a65bc;
    fVar13 = (float10)_DAT_544a658c * fVar11 + (float10)_DAT_544a6578;
    fVar11 = (float10)_DAT_544a65a4 * fVar11 + (float10)_DAT_544a6590;
    iVar5 = (int)in_EAX >> 0x10;
    uVar7 = (unaff_EBX >> 0x10) - iVar5;
    if (uVar7 != 0 && iVar5 <= unaff_EBX >> 0x10) {
      fVar14 = (float10)1 / fVar12;
      puVar9 = (ushort *)(unaff_ESI + iVar5 * 2);
      puVar10 = (undefined2 *)(unaff_EDI + iVar5 * 2);
      iVar8 = unaff_EBP + 0x8000;
      _DAT_544a6450 = (double)(fVar14 * fVar13 + (float10)_DAT_54499450);
      _DAT_544a6460 = (double)(fVar14 * fVar11 + (float10)_DAT_54499450);
      fVar12 = fVar12 + (float10)_DAT_544a65b0;
      fVar13 = fVar13 + (float10)_DAT_544a65a8;
      fVar11 = fVar11 + (float10)_DAT_544a65ac;
      fVar14 = (float10)1 / fVar12;
      iVar5 = param_1;
      DAT_544a64dc = uVar7;
      if (0xf < uVar7) {
        uVar7 = 0x10;
      }
      while( true ) {
        _DAT_544a6458 = (double)(fVar14 * fVar13 + (float10)_DAT_54499450);
        _DAT_544a6468 = (double)(fVar14 * fVar11 + (float10)_DAT_54499450);
        _DAT_544a65e0 =
             CONCAT22((short)(DAT_544a6468 - DAT_544a6460 >> 4),
                      (short)(DAT_544a6458 - _DAT_544a6450 >> 4));
        fVar12 = fVar12 + (float10)_DAT_544a65b0;
        fVar13 = fVar13 + (float10)_DAT_544a65a8;
        fVar11 = fVar11 + (float10)_DAT_544a65ac;
        fVar14 = (float10)1 / fVar12;
        do {
          uVar4 = (ushort)((uint)iVar5 >> 8);
          iVar2 = _DAT_544a6488;
          iVar3 = _DAT_544a6498;
          if (uVar4 <= *puVar9) {
            *puVar9 = uVar4;
            iVar6 = (*DAT_544a65e4)(param_2);
            iVar3 = _DAT_544a6498;
            iVar2 = _DAT_544a6488;
            *puVar10 = *(undefined2 *)
                        (DAT_544a64f0 +
                        ((iVar8 >> 0x10) +
                        *(int *)(DAT_544a6560 + (uint)*(byte *)(iVar6 + _DAT_544a655c) * 4)) * 4);
            uVar7 = extraout_ECX;
            fVar14 = extraout_ST0;
            fVar12 = extraout_ST1;
          }
          iVar5 = iVar5 + iVar3;
          iVar8 = iVar8 + iVar2;
          puVar10 = puVar10 + 1;
          puVar9 = puVar9 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
        uVar7 = DAT_544a64dc - 0x10;
        bVar1 = (int)DAT_544a64dc < 0x10;
        DAT_544a64dc = uVar7;
        if (uVar7 == 0 || bVar1) break;
        _DAT_544a6450 = (double)CONCAT44(DAT_544a6450_4,DAT_544a6458);
        _DAT_544a6460 = (double)CONCAT44(DAT_544a6460_4,DAT_544a6468);
        if (0x10 < (int)uVar7) {
          uVar7 = 0x10;
        }
      }
    }
    _DAT_544a64fc = _DAT_544a64fc + -1;
    if (_DAT_544a64fc == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a64e8;
    unaff_ESI = unaff_ESI + DAT_544a64ec;
    in_EAX = in_EAX + _DAT_544a64b8;
    unaff_EBX = unaff_EBX + _DAT_544a64c0;
    param_1 = param_1 + _DAT_544a64f8;
    _DAT_544a6578 = _DAT_544a6578 + _DAT_544a6584;
    _DAT_544a6590 = _DAT_544a6590 + _DAT_544a659c;
    _DAT_544a65bc = _DAT_544a65bc + _DAT_544a65c8;
    unaff_EBP = DAT_544a6478 + _DAT_544a6480;
    DAT_544a6478 = unaff_EBP;
  }
  return;
}


