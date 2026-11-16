
/* ==== FUN_54469047 @ 54469047 ==== 
 * signature: undefined __fastcall FUN_54469047(int param_1, undefined4 param_2)
 * body: 54469047-54469048
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54469047(int param_1,undefined4 param_2)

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
  undefined2 *puVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 fVar10;
  
  while( true ) {
    iVar2 = DAT_544a1f10;
    _DAT_544a1f68 = in_EAX & 0xffff;
    fVar7 = (float10)_DAT_544a1f68 * (float10)_DAT_544a1f6c;
    fVar8 = (float10)_DAT_544a1f84 * fVar7 + (float10)_DAT_544a1f70;
    fVar9 = (float10)_DAT_544a1f40 * fVar7 + (float10)_DAT_544a1f2c;
    fVar7 = (float10)_DAT_544a1f58 * fVar7 + (float10)_DAT_544a1f44;
    iVar3 = (int)in_EAX >> 0x10;
    iVar4 = (unaff_EBX >> 0x10) - iVar3;
    if (iVar4 != 0 && iVar3 <= unaff_EBX >> 0x10) {
      fVar10 = (float10)1 / fVar8;
      puVar5 = (undefined2 *)(unaff_EDI + iVar3 * 2);
      _DAT_544a1a20 = (double)(fVar10 * fVar9 + (float10)_DAT_54499450);
      _DAT_544a1a30 = (double)(fVar10 * fVar7 + (float10)_DAT_54499450);
      fVar9 = fVar9 + (float10)_DAT_544a1f5c;
      fVar7 = fVar7 + (float10)_DAT_544a1f60;
      fVar8 = (float10)1 / (fVar8 + (float10)_DAT_544a1f64);
      DAT_544a1a94 = iVar4;
      while( true ) {
        _DAT_544a1a28 = (double)(fVar8 * fVar9 + (float10)_DAT_54499450);
        _DAT_544a1a38 = (double)(fVar8 * fVar7 + (float10)_DAT_54499450);
        fVar9 = fVar9 + (float10)_DAT_544a1f5c;
        fVar7 = fVar7 + (float10)_DAT_544a1f60;
        puVar6 = puVar5;
        do {
          iVar3 = (*DAT_544a1fa4)(param_2,param_1,unaff_ESI);
          puVar5 = puVar6 + 1;
          *puVar6 = (short)*(undefined4 *)(&DAT_544a1b08 + (uint)*(byte *)(iVar3 + iVar2) * 4);
          puVar6 = puVar5;
        } while (extraout_ECX != 1);
        iVar3 = DAT_544a1a94 + -0x10;
        bVar1 = DAT_544a1a94 < 0x10;
        DAT_544a1a94 = iVar3;
        if (iVar3 == 0 || bVar1) break;
        _DAT_544a1a20 = (double)CONCAT44(DAT_544a1a20_4,DAT_544a1a28);
        _DAT_544a1a30 = (double)CONCAT44(DAT_544a1a30_4,DAT_544a1a38);
        fVar8 = extraout_ST0;
      }
    }
    _DAT_544a1ab4 = _DAT_544a1ab4 + -1;
    if (_DAT_544a1ab4 == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a1aa0;
    unaff_ESI = unaff_ESI + DAT_544a1aa4;
    in_EAX = in_EAX + _DAT_544a1a70;
    unaff_EBX = unaff_EBX + _DAT_544a1a78;
    param_1 = param_1 + _DAT_544a1ab0;
    _DAT_544a1f2c = _DAT_544a1f2c + _DAT_544a1f38;
    _DAT_544a1f44 = _DAT_544a1f44 + _DAT_544a1f50;
    _DAT_544a1f70 = _DAT_544a1f70 + _DAT_544a1f7c;
  }
  return;
}


