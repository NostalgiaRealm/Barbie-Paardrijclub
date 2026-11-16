
/* ==== thunk_FUN_544926da @ 54492672 ==== 
 * signature: undefined __fastcall thunk_FUN_544926da(int param_1)
 * body: 54492672-54492673
 * thunk to: FUN_544926da
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_544926da(int param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  uint in_EAX;
  int iVar10;
  int iVar11;
  int unaff_EBX;
  uint uVar12;
  int unaff_EBP;
  int iVar13;
  int unaff_ESI;
  ushort *puVar14;
  int unaff_EDI;
  undefined2 *puVar15;
  
  while( true ) {
    _DAT_544a65b4 = in_EAX & 0xffff;
    fVar2 = (float)_DAT_544a65b4 * _DAT_544a65b8;
    fVar5 = _DAT_544a65d0 * fVar2 + _DAT_544a65bc;
    fVar4 = _DAT_544a658c * fVar2 + _DAT_544a6578;
    fVar2 = _DAT_544a65a4 * fVar2 + _DAT_544a6590;
    iVar10 = (int)in_EAX >> 0x10;
    uVar12 = (unaff_EBX >> 0x10) - iVar10;
    if (uVar12 != 0 && iVar10 <= unaff_EBX >> 0x10) {
      fVar3 = 1.0 / fVar5;
      puVar14 = (ushort *)(unaff_ESI + iVar10 * 2);
      puVar15 = (undefined2 *)(unaff_EDI + iVar10 * 2);
      iVar13 = unaff_EBP + 0x8000;
      _DAT_544a6450 = (double)(fVar3 * fVar4 + (float)_DAT_54499450);
      _DAT_544a6460 = (double)(fVar3 * fVar2 + (float)_DAT_54499450);
      fVar5 = fVar5 + _DAT_544a65b0;
      fVar4 = fVar4 + _DAT_544a65a8;
      fVar2 = fVar2 + _DAT_544a65ac;
      fVar3 = 1.0 / fVar5;
      iVar10 = param_1;
      DAT_544a64dc = uVar12;
      if (0xf < uVar12) {
        uVar12 = 0x10;
      }
      while( true ) {
        _DAT_544a6458 = (double)(fVar3 * fVar4 + (float)_DAT_54499450);
        _DAT_544a6468 = (double)(fVar3 * fVar2 + (float)_DAT_54499450);
        iVar11 = CONCAT22(SUB82(_DAT_544a6460,0),DAT_544a6450);
        _DAT_544a65e0 =
             CONCAT22((short)(DAT_544a6468 - DAT_544a6460 >> 4),
                      (short)(DAT_544a6458 - _DAT_544a6450 >> 4));
        fVar5 = fVar5 + _DAT_544a65b0;
        fVar4 = fVar4 + _DAT_544a65a8;
        fVar2 = fVar2 + _DAT_544a65ac;
        fVar3 = 1.0 / fVar5;
        do {
          uVar9 = (ushort)((uint)iVar10 >> 8);
          iVar6 = _DAT_544a65e0;
          iVar7 = _DAT_544a6488;
          iVar8 = _DAT_544a6498;
          if (uVar9 <= *puVar14) {
            *puVar14 = uVar9;
            iVar6 = _DAT_544a65e0;
            iVar8 = _DAT_544a6498;
            iVar7 = _DAT_544a6488;
            *puVar15 = *(undefined2 *)
                        (DAT_544a64f0 +
                        ((iVar13 >> 0x10) +
                        *(int *)(DAT_544a6560 +
                                (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar11 >> 0x18),
                                                               (char)((uint)iVar11 >> 8)) +
                                               _DAT_544a655c) * 4)) * 4);
          }
          iVar10 = iVar10 + iVar8;
          iVar13 = iVar13 + iVar7;
          iVar11 = iVar11 + iVar6;
          puVar15 = puVar15 + 1;
          puVar14 = puVar14 + 1;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
        uVar12 = DAT_544a64dc - 0x10;
        bVar1 = (int)DAT_544a64dc < 0x10;
        DAT_544a64dc = uVar12;
        if (uVar12 == 0 || bVar1) break;
        _DAT_544a6450 = (double)CONCAT44(DAT_544a6450_4,DAT_544a6458);
        _DAT_544a6460 = (double)CONCAT44(DAT_544a6460_4,DAT_544a6468);
        if (0x10 < (int)uVar12) {
          uVar12 = 0x10;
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


