
/* ==== thunk_FUN_544777a3 @ 54477735 ==== 
 * signature: undefined __fastcall thunk_FUN_544777a3(int param_1, undefined4 param_2)
 * body: 54477735-54477736
 * thunk to: FUN_544777a3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_544777a3(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  uint in_EAX;
  int iVar3;
  int iVar4;
  int extraout_ECX;
  int unaff_EBX;
  int iVar5;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 *puVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 fVar10;
  
  while( true ) {
    iVar2 = DAT_544a2320;
    _DAT_544a2384 = in_EAX & 0xffff;
    fVar7 = (float10)_DAT_544a2384 * (float10)_DAT_544a2388;
    fVar8 = (float10)_DAT_544a23a0 * fVar7 + (float10)_DAT_544a238c;
    fVar9 = (float10)_DAT_544a2350 * fVar7 + (float10)_DAT_544a233c;
    fVar7 = (float10)_DAT_544a2368 * fVar7 + (float10)_DAT_544a2354;
    iVar3 = (int)in_EAX >> 0x10;
    iVar5 = (unaff_EBX >> 0x10) - iVar3;
    if (iVar5 != 0 && iVar3 <= unaff_EBX >> 0x10) {
      fVar10 = (float10)1 / fVar8;
      puVar6 = (undefined1 *)(unaff_EDI + iVar3);
      iVar3 = unaff_EBP + 0x8000;
      _DAT_544a2214 = (double)(fVar10 * fVar9 + (float10)_DAT_54498450);
      _DAT_544a2224 = (double)(fVar10 * fVar7 + (float10)_DAT_54498450);
      fVar9 = fVar9 + (float10)_DAT_544a2378;
      fVar7 = fVar7 + (float10)_DAT_544a237c;
      fVar8 = (float10)1 / (fVar8 + (float10)_DAT_544a2380);
      DAT_544a22a0 = iVar5;
      while( true ) {
        _DAT_544a221c = (double)(fVar8 * fVar9 + (float10)_DAT_54498450);
        _DAT_544a222c = (double)(fVar8 * fVar7 + (float10)_DAT_54498450);
        _DAT_544a23b0 =
             CONCAT22((short)(DAT_544a222c - DAT_544a2224 >> 4),
                      (short)(DAT_544a221c - _DAT_544a2214 >> 4));
        fVar9 = fVar9 + (float10)_DAT_544a2378;
        fVar7 = fVar7 + (float10)_DAT_544a237c;
        do {
          iVar4 = (*DAT_544a23b4)(param_2,param_1,unaff_ESI);
          iVar5 = _DAT_544a224c;
          if (*(byte *)(iVar4 + iVar2) != DAT_544a236c) {
            *puVar6 = *(undefined1 *)
                       (DAT_544a22b4 +
                       ((iVar3 >> 0x10) +
                       *(int *)(DAT_544a2324 + (uint)*(byte *)(iVar4 + iVar2) * 4)) * 4);
          }
          iVar3 = iVar3 + iVar5;
          puVar6 = puVar6 + 1;
        } while (extraout_ECX != 1);
        iVar5 = DAT_544a22a0 + -0x10;
        bVar1 = DAT_544a22a0 < 0x10;
        DAT_544a22a0 = iVar5;
        if (iVar5 == 0 || bVar1) break;
        _DAT_544a2214 = (double)CONCAT44(DAT_544a2214_4,DAT_544a221c);
        _DAT_544a2224 = (double)CONCAT44(DAT_544a2224_4,DAT_544a222c);
        fVar8 = extraout_ST0;
      }
    }
    _DAT_544a22c0 = _DAT_544a22c0 + -1;
    if (_DAT_544a22c0 == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a22ac;
    unaff_ESI = unaff_ESI + DAT_544a22b0;
    in_EAX = in_EAX + _DAT_544a227c;
    unaff_EBX = unaff_EBX + _DAT_544a2284;
    param_1 = param_1 + _DAT_544a22bc;
    _DAT_544a233c = _DAT_544a233c + _DAT_544a2348;
    _DAT_544a2354 = _DAT_544a2354 + _DAT_544a2360;
    _DAT_544a238c = _DAT_544a238c + _DAT_544a2398;
    unaff_EBP = DAT_544a223c + _DAT_544a2244;
    _DAT_544a2374 = _DAT_544a2374 + 1;
    DAT_544a223c = unaff_EBP;
  }
  return;
}


