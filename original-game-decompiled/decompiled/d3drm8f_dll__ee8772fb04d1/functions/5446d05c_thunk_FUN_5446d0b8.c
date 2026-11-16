
/* ==== thunk_FUN_5446d0b8 @ 5446d05c ==== 
 * signature: undefined __fastcall thunk_FUN_5446d0b8(int param_1, undefined4 param_2)
 * body: 5446d05c-5446d05d
 * thunk to: FUN_5446d0b8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_5446d0b8(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  uint in_EAX;
  int iVar3;
  int extraout_ECX;
  int unaff_EBX;
  int iVar4;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 *puVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 extraout_ST0;
  float10 fVar9;
  
  while( true ) {
    iVar2 = DAT_544a1704;
    _DAT_544a1768 = in_EAX & 0xffff;
    fVar6 = (float10)_DAT_544a1768 * (float10)_DAT_544a176c;
    fVar7 = (float10)_DAT_544a1784 * fVar6 + (float10)_DAT_544a1770;
    fVar8 = (float10)_DAT_544a1734 * fVar6 + (float10)_DAT_544a1720;
    fVar6 = (float10)_DAT_544a174c * fVar6 + (float10)_DAT_544a1738;
    iVar3 = (int)in_EAX >> 0x10;
    iVar4 = (unaff_EBX >> 0x10) - iVar3;
    if (iVar4 != 0 && iVar3 <= unaff_EBX >> 0x10) {
      fVar9 = (float10)1 / fVar7;
      puVar5 = (undefined1 *)(unaff_EDI + iVar3);
      _DAT_544a1214 = (double)(fVar9 * fVar8 + (float10)_DAT_54498450);
      _DAT_544a1224 = (double)(fVar9 * fVar6 + (float10)_DAT_54498450);
      fVar8 = fVar8 + (float10)_DAT_544a175c;
      fVar6 = fVar6 + (float10)_DAT_544a1760;
      fVar7 = (float10)1 / (fVar7 + (float10)_DAT_544a1764);
      DAT_544a1288 = iVar4;
      while( true ) {
        _DAT_544a121c = (double)(fVar7 * fVar8 + (float10)_DAT_54498450);
        _DAT_544a122c = (double)(fVar7 * fVar6 + (float10)_DAT_54498450);
        fVar8 = fVar8 + (float10)_DAT_544a175c;
        fVar6 = fVar6 + (float10)_DAT_544a1760;
        do {
          iVar3 = (*DAT_544a17a4)(param_2,param_1,unaff_ESI);
          if (*(byte *)(iVar3 + iVar2) != DAT_544a1750) {
            *puVar5 = (char)*(undefined4 *)(&DAT_544a12fc + (uint)*(byte *)(iVar3 + iVar2) * 4);
          }
          puVar5 = puVar5 + 1;
        } while (extraout_ECX != 1);
        iVar3 = DAT_544a1288 + -0x10;
        bVar1 = DAT_544a1288 < 0x10;
        DAT_544a1288 = iVar3;
        if (iVar3 == 0 || bVar1) break;
        _DAT_544a1214 = (double)CONCAT44(DAT_544a1214_4,DAT_544a121c);
        _DAT_544a1224 = (double)CONCAT44(DAT_544a1224_4,DAT_544a122c);
        fVar7 = extraout_ST0;
      }
    }
    _DAT_544a12a8 = _DAT_544a12a8 + -1;
    if (_DAT_544a12a8 == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a1294;
    unaff_ESI = unaff_ESI + DAT_544a1298;
    in_EAX = in_EAX + _DAT_544a1264;
    unaff_EBX = unaff_EBX + _DAT_544a126c;
    param_1 = param_1 + _DAT_544a12a4;
    _DAT_544a1720 = _DAT_544a1720 + _DAT_544a172c;
    _DAT_544a1738 = _DAT_544a1738 + _DAT_544a1744;
    _DAT_544a1770 = _DAT_544a1770 + _DAT_544a177c;
    _DAT_544a1758 = _DAT_544a1758 + 1;
  }
  return;
}


