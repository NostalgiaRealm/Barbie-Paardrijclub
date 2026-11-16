
/* ==== thunk_FUN_54477a7b @ 54477a0d ==== 
 * signature: undefined __fastcall thunk_FUN_54477a7b(int param_1, undefined4 param_2)
 * body: 54477a0d-54477a0e
 * thunk to: FUN_54477a7b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_54477a7b(int param_1,undefined4 param_2)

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
  undefined2 *puVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 fVar10;
  
  while( true ) {
    iVar2 = DAT_544a3320;
    _DAT_544a3384 = in_EAX & 0xffff;
    fVar7 = (float10)_DAT_544a3384 * (float10)_DAT_544a3388;
    fVar8 = (float10)_DAT_544a33a0 * fVar7 + (float10)_DAT_544a338c;
    fVar9 = (float10)_DAT_544a3350 * fVar7 + (float10)_DAT_544a333c;
    fVar7 = (float10)_DAT_544a3368 * fVar7 + (float10)_DAT_544a3354;
    iVar3 = (int)in_EAX >> 0x10;
    iVar5 = (unaff_EBX >> 0x10) - iVar3;
    if (iVar5 != 0 && iVar3 <= unaff_EBX >> 0x10) {
      fVar10 = (float10)1 / fVar8;
      puVar6 = (undefined2 *)(unaff_EDI + iVar3 * 2);
      iVar3 = unaff_EBP + 0x8000;
      _DAT_544a3214 = (double)(fVar10 * fVar9 + (float10)_DAT_54499450);
      _DAT_544a3224 = (double)(fVar10 * fVar7 + (float10)_DAT_54499450);
      fVar9 = fVar9 + (float10)_DAT_544a3378;
      fVar7 = fVar7 + (float10)_DAT_544a337c;
      fVar8 = (float10)1 / (fVar8 + (float10)_DAT_544a3380);
      DAT_544a32a0 = iVar5;
      while( true ) {
        _DAT_544a321c = (double)(fVar8 * fVar9 + (float10)_DAT_54499450);
        _DAT_544a322c = (double)(fVar8 * fVar7 + (float10)_DAT_54499450);
        _DAT_544a33b0 =
             CONCAT22((short)(DAT_544a322c - DAT_544a3224 >> 4),
                      (short)(DAT_544a321c - _DAT_544a3214 >> 4));
        fVar9 = fVar9 + (float10)_DAT_544a3378;
        fVar7 = fVar7 + (float10)_DAT_544a337c;
        do {
          iVar4 = (*DAT_544a33b4)(param_2,param_1,unaff_ESI);
          iVar5 = _DAT_544a324c;
          if (*(byte *)(iVar4 + iVar2) != DAT_544a336c) {
            *puVar6 = *(undefined2 *)
                       (DAT_544a32b4 +
                       ((iVar3 >> 0x10) +
                       *(int *)(DAT_544a3324 + (uint)*(byte *)(iVar4 + iVar2) * 4)) * 4);
          }
          iVar3 = iVar3 + iVar5;
          puVar6 = puVar6 + 1;
        } while (extraout_ECX != 1);
        iVar5 = DAT_544a32a0 + -0x10;
        bVar1 = DAT_544a32a0 < 0x10;
        DAT_544a32a0 = iVar5;
        if (iVar5 == 0 || bVar1) break;
        _DAT_544a3214 = (double)CONCAT44(DAT_544a3214_4,DAT_544a321c);
        _DAT_544a3224 = (double)CONCAT44(DAT_544a3224_4,DAT_544a322c);
        fVar8 = extraout_ST0;
      }
    }
    _DAT_544a32c0 = _DAT_544a32c0 + -1;
    if (_DAT_544a32c0 == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a32ac;
    unaff_ESI = unaff_ESI + DAT_544a32b0;
    in_EAX = in_EAX + _DAT_544a327c;
    unaff_EBX = unaff_EBX + _DAT_544a3284;
    param_1 = param_1 + _DAT_544a32bc;
    _DAT_544a333c = _DAT_544a333c + _DAT_544a3348;
    _DAT_544a3354 = _DAT_544a3354 + _DAT_544a3360;
    _DAT_544a338c = _DAT_544a338c + _DAT_544a3398;
    unaff_EBP = DAT_544a323c + _DAT_544a3244;
    _DAT_544a3374 = _DAT_544a3374 + 1;
    DAT_544a323c = unaff_EBP;
  }
  return;
}


