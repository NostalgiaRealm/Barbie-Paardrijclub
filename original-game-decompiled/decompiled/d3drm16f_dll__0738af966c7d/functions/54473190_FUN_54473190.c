
/* ==== FUN_54473190 @ 54473190 ==== 
 * signature: undefined __fastcall FUN_54473190(int param_1, undefined4 param_2)
 * body: 54473190-54473191
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54473190(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  uint in_EAX;
  int iVar3;
  int extraout_ECX;
  int unaff_EBX;
  int iVar4;
  int iVar5;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined2 *puVar6;
  undefined2 *puVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 fVar11;
  
  while( true ) {
    iVar2 = DAT_544a2f1c;
    _DAT_544a2f74 = in_EAX & 0xffff;
    fVar8 = (float10)_DAT_544a2f74 * (float10)_DAT_544a2f78;
    fVar9 = (float10)_DAT_544a2f90 * fVar8 + (float10)_DAT_544a2f7c;
    fVar10 = (float10)_DAT_544a2f4c * fVar8 + (float10)_DAT_544a2f38;
    fVar8 = (float10)_DAT_544a2f64 * fVar8 + (float10)_DAT_544a2f50;
    iVar3 = (int)in_EAX >> 0x10;
    iVar4 = (unaff_EBX >> 0x10) - iVar3;
    if (iVar4 != 0 && iVar3 <= unaff_EBX >> 0x10) {
      fVar11 = (float10)1 / fVar9;
      puVar6 = (undefined2 *)(unaff_EDI + iVar3 * 2);
      iVar3 = unaff_EBP + 0x8000;
      _DAT_544a2e10 = (double)(fVar11 * fVar10 + (float10)_DAT_54499450);
      _DAT_544a2e20 = (double)(fVar11 * fVar8 + (float10)_DAT_54499450);
      fVar10 = fVar10 + (float10)_DAT_544a2f68;
      fVar8 = fVar8 + (float10)_DAT_544a2f6c;
      fVar9 = (float10)1 / (fVar9 + (float10)_DAT_544a2f70);
      DAT_544a2e9c = iVar4;
      while( true ) {
        _DAT_544a2e18 = (double)(fVar9 * fVar10 + (float10)_DAT_54499450);
        _DAT_544a2e28 = (double)(fVar9 * fVar8 + (float10)_DAT_54499450);
        _DAT_544a2fa0 =
             CONCAT22((short)(DAT_544a2e28 - DAT_544a2e20 >> 4),
                      (short)(DAT_544a2e18 - _DAT_544a2e10 >> 4));
        fVar10 = fVar10 + (float10)_DAT_544a2f68;
        fVar8 = fVar8 + (float10)_DAT_544a2f6c;
        puVar7 = puVar6;
        do {
          iVar4 = (*DAT_544a2fa4)(param_2,param_1,unaff_ESI);
          puVar6 = puVar7 + 1;
          iVar5 = iVar3 >> 0x10;
          iVar3 = iVar3 + _DAT_544a2e48;
          *puVar7 = *(undefined2 *)
                     (DAT_544a2eb0 +
                     (iVar5 + *(int *)(DAT_544a2f20 + (uint)*(byte *)(iVar4 + iVar2) * 4)) * 4);
          puVar7 = puVar6;
        } while (extraout_ECX != 1);
        iVar4 = DAT_544a2e9c + -0x10;
        bVar1 = DAT_544a2e9c < 0x10;
        DAT_544a2e9c = iVar4;
        if (iVar4 == 0 || bVar1) break;
        _DAT_544a2e10 = (double)CONCAT44(DAT_544a2e10_4,DAT_544a2e18);
        _DAT_544a2e20 = (double)CONCAT44(DAT_544a2e20_4,DAT_544a2e28);
        fVar9 = extraout_ST0;
      }
    }
    _DAT_544a2ebc = _DAT_544a2ebc + -1;
    if (_DAT_544a2ebc == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a2ea8;
    unaff_ESI = unaff_ESI + DAT_544a2eac;
    in_EAX = in_EAX + _DAT_544a2e78;
    unaff_EBX = unaff_EBX + _DAT_544a2e80;
    param_1 = param_1 + _DAT_544a2eb8;
    _DAT_544a2f38 = _DAT_544a2f38 + _DAT_544a2f44;
    _DAT_544a2f50 = _DAT_544a2f50 + _DAT_544a2f5c;
    _DAT_544a2f7c = _DAT_544a2f7c + _DAT_544a2f88;
    unaff_EBP = DAT_544a2e38 + _DAT_544a2e40;
    DAT_544a2e38 = unaff_EBP;
  }
  return;
}


