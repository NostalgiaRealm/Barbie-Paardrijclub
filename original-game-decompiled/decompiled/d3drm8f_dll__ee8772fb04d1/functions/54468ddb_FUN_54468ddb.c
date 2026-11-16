
/* ==== FUN_54468ddb @ 54468ddb ==== 
 * signature: undefined __fastcall FUN_54468ddb(int param_1, undefined4 param_2)
 * body: 54468ddb-54468ddc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54468ddb(int param_1,undefined4 param_2)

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
  undefined1 *puVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 fVar10;
  
  while( true ) {
    iVar2 = DAT_544a0f10;
    _DAT_544a0f68 = in_EAX & 0xffff;
    fVar7 = (float10)_DAT_544a0f68 * (float10)_DAT_544a0f6c;
    fVar8 = (float10)_DAT_544a0f84 * fVar7 + (float10)_DAT_544a0f70;
    fVar9 = (float10)_DAT_544a0f40 * fVar7 + (float10)_DAT_544a0f2c;
    fVar7 = (float10)_DAT_544a0f58 * fVar7 + (float10)_DAT_544a0f44;
    iVar3 = (int)in_EAX >> 0x10;
    iVar4 = (unaff_EBX >> 0x10) - iVar3;
    if (iVar4 != 0 && iVar3 <= unaff_EBX >> 0x10) {
      fVar10 = (float10)1 / fVar8;
      puVar5 = (undefined1 *)(unaff_EDI + iVar3);
      _DAT_544a0a20 = (double)(fVar10 * fVar9 + (float10)_DAT_54498450);
      _DAT_544a0a30 = (double)(fVar10 * fVar7 + (float10)_DAT_54498450);
      fVar9 = fVar9 + (float10)_DAT_544a0f5c;
      fVar7 = fVar7 + (float10)_DAT_544a0f60;
      fVar8 = (float10)1 / (fVar8 + (float10)_DAT_544a0f64);
      DAT_544a0a94 = iVar4;
      while( true ) {
        _DAT_544a0a28 = (double)(fVar8 * fVar9 + (float10)_DAT_54498450);
        _DAT_544a0a38 = (double)(fVar8 * fVar7 + (float10)_DAT_54498450);
        fVar9 = fVar9 + (float10)_DAT_544a0f5c;
        fVar7 = fVar7 + (float10)_DAT_544a0f60;
        puVar6 = puVar5;
        do {
          iVar3 = (*DAT_544a0fa4)(param_2,param_1,unaff_ESI);
          puVar5 = puVar6 + 1;
          *puVar6 = (char)*(undefined4 *)(&DAT_544a0b08 + (uint)*(byte *)(iVar3 + iVar2) * 4);
          puVar6 = puVar5;
        } while (extraout_ECX != 1);
        iVar3 = DAT_544a0a94 + -0x10;
        bVar1 = DAT_544a0a94 < 0x10;
        DAT_544a0a94 = iVar3;
        if (iVar3 == 0 || bVar1) break;
        _DAT_544a0a20 = (double)CONCAT44(DAT_544a0a20_4,DAT_544a0a28);
        _DAT_544a0a30 = (double)CONCAT44(DAT_544a0a30_4,DAT_544a0a38);
        fVar8 = extraout_ST0;
      }
    }
    _DAT_544a0ab4 = _DAT_544a0ab4 + -1;
    if (_DAT_544a0ab4 == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a0aa0;
    unaff_ESI = unaff_ESI + DAT_544a0aa4;
    in_EAX = in_EAX + _DAT_544a0a70;
    unaff_EBX = unaff_EBX + _DAT_544a0a78;
    param_1 = param_1 + _DAT_544a0ab0;
    _DAT_544a0f2c = _DAT_544a0f2c + _DAT_544a0f38;
    _DAT_544a0f44 = _DAT_544a0f44 + _DAT_544a0f50;
    _DAT_544a0f70 = _DAT_544a0f70 + _DAT_544a0f7c;
  }
  return;
}


