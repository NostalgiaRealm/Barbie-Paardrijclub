
/* ==== thunk_FUN_5446d358 @ 5446d2fc ==== 
 * signature: undefined __fastcall thunk_FUN_5446d358(int param_1, undefined4 param_2)
 * body: 5446d2fc-5446d2fd
 * thunk to: FUN_5446d358
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_5446d358(int param_1,undefined4 param_2)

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
  undefined2 *puVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 extraout_ST0;
  float10 fVar9;
  
  while( true ) {
    iVar2 = DAT_544a2704;
    _DAT_544a2768 = in_EAX & 0xffff;
    fVar6 = (float10)_DAT_544a2768 * (float10)_DAT_544a276c;
    fVar7 = (float10)_DAT_544a2784 * fVar6 + (float10)_DAT_544a2770;
    fVar8 = (float10)_DAT_544a2734 * fVar6 + (float10)_DAT_544a2720;
    fVar6 = (float10)_DAT_544a274c * fVar6 + (float10)_DAT_544a2738;
    iVar3 = (int)in_EAX >> 0x10;
    iVar4 = (unaff_EBX >> 0x10) - iVar3;
    if (iVar4 != 0 && iVar3 <= unaff_EBX >> 0x10) {
      fVar9 = (float10)1 / fVar7;
      puVar5 = (undefined2 *)(unaff_EDI + iVar3 * 2);
      _DAT_544a2214 = (double)(fVar9 * fVar8 + (float10)_DAT_54499450);
      _DAT_544a2224 = (double)(fVar9 * fVar6 + (float10)_DAT_54499450);
      fVar8 = fVar8 + (float10)_DAT_544a275c;
      fVar6 = fVar6 + (float10)_DAT_544a2760;
      fVar7 = (float10)1 / (fVar7 + (float10)_DAT_544a2764);
      DAT_544a2288 = iVar4;
      while( true ) {
        _DAT_544a221c = (double)(fVar7 * fVar8 + (float10)_DAT_54499450);
        _DAT_544a222c = (double)(fVar7 * fVar6 + (float10)_DAT_54499450);
        fVar8 = fVar8 + (float10)_DAT_544a275c;
        fVar6 = fVar6 + (float10)_DAT_544a2760;
        do {
          iVar3 = (*DAT_544a27a4)(param_2,param_1,unaff_ESI);
          if (*(byte *)(iVar3 + iVar2) != DAT_544a2750) {
            *puVar5 = (short)*(undefined4 *)(&DAT_544a22fc + (uint)*(byte *)(iVar3 + iVar2) * 4);
          }
          puVar5 = puVar5 + 1;
        } while (extraout_ECX != 1);
        iVar3 = DAT_544a2288 + -0x10;
        bVar1 = DAT_544a2288 < 0x10;
        DAT_544a2288 = iVar3;
        if (iVar3 == 0 || bVar1) break;
        _DAT_544a2214 = (double)CONCAT44(DAT_544a2214_4,DAT_544a221c);
        _DAT_544a2224 = (double)CONCAT44(DAT_544a2224_4,DAT_544a222c);
        fVar7 = extraout_ST0;
      }
    }
    _DAT_544a22a8 = _DAT_544a22a8 + -1;
    if (_DAT_544a22a8 == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a2294;
    unaff_ESI = unaff_ESI + DAT_544a2298;
    in_EAX = in_EAX + _DAT_544a2264;
    unaff_EBX = unaff_EBX + _DAT_544a226c;
    param_1 = param_1 + _DAT_544a22a4;
    _DAT_544a2720 = _DAT_544a2720 + _DAT_544a272c;
    _DAT_544a2738 = _DAT_544a2738 + _DAT_544a2744;
    _DAT_544a2770 = _DAT_544a2770 + _DAT_544a277c;
    _DAT_544a2758 = _DAT_544a2758 + 1;
  }
  return;
}


