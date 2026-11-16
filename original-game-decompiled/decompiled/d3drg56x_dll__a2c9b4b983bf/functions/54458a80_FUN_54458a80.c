
/* ==== FUN_54458a80 @ 54458a80 ==== 
 * signature: uint __cdecl FUN_54458a80(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458a80-54458e6c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_54458a80(uint param_1,uint param_2,uint param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  undefined8 local_2c;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  fVar1 = (float)(int)(DAT_544858b8 - 1U & param_1) * _DAT_54485990;
  fVar2 = (float)(int)(DAT_544858bc - 1U & param_2) * _DAT_5448599c;
  fVar3 = fVar2 * fVar1;
  uVar4 = param_4 & param_2 | param_3 & param_1;
  if (DAT_54485948 != uVar4) {
    uVar5 = (*DAT_54485944)(param_1,param_2,param_3,param_4);
    uVar6 = (*DAT_54485944)(param_1,DAT_544858bc + param_2,param_3,param_4);
    DAT_5448597c = (*DAT_54485944)(DAT_544858b8 + param_1,param_2,param_3,param_4);
    _DAT_54485978 = (*DAT_54485944)(DAT_544858b8 + param_1,DAT_544858bc + param_2,param_3,param_4);
    uVar7 = (uVar5 & 0xff0000) >> 0x10;
    fVar8 = (float10)uVar7;
    local_2c = (ulonglong)((DAT_5448597c & 0xff0000) >> 0x10);
    fVar9 = (float10)local_2c;
    _DAT_5448598c = (float)uVar7;
    local_2c = (ulonglong)((uVar6 & 0xff0000) >> 0x10);
    fVar10 = (float10)local_2c;
    _DAT_5448594c = (float)(fVar9 - fVar8);
    local_2c = (ulonglong)((_DAT_54485978 & 0xff0000) >> 0x10);
    _DAT_544858c0 = (float)(fVar10 - fVar8);
    uVar7 = uVar5 >> 8 & 0xff;
    fVar11 = (float10)uVar7;
    _DAT_544858b4 = (float)uVar7;
    _DAT_54485954 = (float)((((float10)local_2c - fVar9) - fVar10) + fVar8);
    local_2c = (ulonglong)(DAT_5448597c >> 8 & 0xff);
    fVar8 = (float10)local_2c;
    local_2c = (ulonglong)(uVar6 >> 8 & 0xff);
    fVar9 = (float10)local_2c;
    local_2c = (ulonglong)(_DAT_54485978 >> 8 & 0xff);
    _DAT_54485984 = (float)(fVar8 - fVar11);
    _DAT_54485924 = (float)(fVar9 - fVar11);
    fVar10 = (float10)(uVar5 & 0xff);
    _DAT_54485958 = (float)((((float10)local_2c - fVar8) - fVar9) + fVar11);
    _DAT_54485964 = (float)(uVar5 & 0xff);
    local_2c = (ulonglong)(DAT_5448597c & 0xff);
    fVar8 = (float10)local_2c;
    _DAT_54485980 = (float)(fVar8 - fVar10);
    local_2c = (ulonglong)(_DAT_54485978 & 0xff);
    _DAT_544858a4 = (float)((float10)(uVar6 & 0xff) - fVar10);
    fVar9 = (float10)(uVar5 >> 0x18);
    _DAT_5448591c = (float)(uVar5 >> 0x18);
    _DAT_5448592c = (float)((((float10)local_2c - fVar8) - (float10)(uVar6 & 0xff)) + fVar10);
    local_2c = (ulonglong)(DAT_5448597c >> 0x18);
    fVar8 = (float10)local_2c;
    _DAT_54485988 = (float)(fVar8 - fVar9);
    local_2c = (ulonglong)(_DAT_54485978 >> 0x18);
    _DAT_54485994 = (float)((float10)(uVar6 >> 0x18) - fVar9);
    _DAT_54485914 = (float)((((float10)local_2c - fVar8) - (float10)(uVar6 >> 0x18)) + fVar9);
    DAT_54485948 = uVar4;
  }
  local_2c._0_4_ =
       SUB84((double)(fVar2 * _DAT_54485994 + _DAT_54485914 * fVar3 + fVar1 * _DAT_54485988 +
                      _DAT_5448591c + (float)_DAT_5447f458),0);
  uStack_8 = SUB84((double)(_DAT_54485958 * fVar3 + _DAT_54485984 * fVar1 + fVar2 * _DAT_54485924 +
                            _DAT_544858b4 + (float)_DAT_5447f458),0);
  uStack_18 = SUB84((double)(_DAT_54485954 * fVar3 + fVar2 * _DAT_544858c0 + fVar1 * _DAT_5448594c +
                             _DAT_5448598c + (float)_DAT_5447f458),0);
  uStack_10 = SUB84((double)(fVar1 * _DAT_54485980 + fVar2 * _DAT_544858a4 + _DAT_5448592c * fVar3 +
                             _DAT_54485964 + (float)_DAT_5447f458),0);
  return ((int)local_2c << 0x10 | uStack_8) << 8 | uStack_18 << 0x10 | uStack_10;
}


