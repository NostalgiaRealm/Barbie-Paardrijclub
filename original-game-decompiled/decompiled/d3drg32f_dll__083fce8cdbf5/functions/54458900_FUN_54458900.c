
/* ==== FUN_54458900 @ 54458900 ==== 
 * signature: uint __cdecl FUN_54458900(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458900-54458cec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_54458900(uint param_1,uint param_2,uint param_3,uint param_4)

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
  
  fVar1 = (float)(int)(DAT_544698b8 - 1U & param_1) * _DAT_54469990;
  fVar2 = (float)(int)(DAT_544698bc - 1U & param_2) * _DAT_5446999c;
  fVar3 = fVar2 * fVar1;
  uVar4 = param_4 & param_2 | param_3 & param_1;
  if (DAT_54469948 != uVar4) {
    uVar5 = (*DAT_54469944)(param_1,param_2,param_3,param_4);
    uVar6 = (*DAT_54469944)(param_1,DAT_544698bc + param_2,param_3,param_4);
    DAT_5446997c = (*DAT_54469944)(DAT_544698b8 + param_1,param_2,param_3,param_4);
    _DAT_54469978 = (*DAT_54469944)(DAT_544698b8 + param_1,DAT_544698bc + param_2,param_3,param_4);
    uVar7 = (uVar5 & 0xff0000) >> 0x10;
    fVar8 = (float10)uVar7;
    local_2c = (ulonglong)((DAT_5446997c & 0xff0000) >> 0x10);
    fVar9 = (float10)local_2c;
    _DAT_5446998c = (float)uVar7;
    local_2c = (ulonglong)((uVar6 & 0xff0000) >> 0x10);
    fVar10 = (float10)local_2c;
    _DAT_5446994c = (float)(fVar9 - fVar8);
    local_2c = (ulonglong)((_DAT_54469978 & 0xff0000) >> 0x10);
    _DAT_544698c0 = (float)(fVar10 - fVar8);
    uVar7 = uVar5 >> 8 & 0xff;
    fVar11 = (float10)uVar7;
    _DAT_544698b4 = (float)uVar7;
    _DAT_54469954 = (float)((((float10)local_2c - fVar9) - fVar10) + fVar8);
    local_2c = (ulonglong)(DAT_5446997c >> 8 & 0xff);
    fVar8 = (float10)local_2c;
    local_2c = (ulonglong)(uVar6 >> 8 & 0xff);
    fVar9 = (float10)local_2c;
    local_2c = (ulonglong)(_DAT_54469978 >> 8 & 0xff);
    _DAT_54469984 = (float)(fVar8 - fVar11);
    _DAT_54469924 = (float)(fVar9 - fVar11);
    fVar10 = (float10)(uVar5 & 0xff);
    _DAT_54469958 = (float)((((float10)local_2c - fVar8) - fVar9) + fVar11);
    _DAT_54469964 = (float)(uVar5 & 0xff);
    local_2c = (ulonglong)(DAT_5446997c & 0xff);
    fVar8 = (float10)local_2c;
    _DAT_54469980 = (float)(fVar8 - fVar10);
    local_2c = (ulonglong)(_DAT_54469978 & 0xff);
    _DAT_544698a4 = (float)((float10)(uVar6 & 0xff) - fVar10);
    fVar9 = (float10)(uVar5 >> 0x18);
    _DAT_5446991c = (float)(uVar5 >> 0x18);
    _DAT_5446992c = (float)((((float10)local_2c - fVar8) - (float10)(uVar6 & 0xff)) + fVar10);
    local_2c = (ulonglong)(DAT_5446997c >> 0x18);
    fVar8 = (float10)local_2c;
    _DAT_54469988 = (float)(fVar8 - fVar9);
    local_2c = (ulonglong)(_DAT_54469978 >> 0x18);
    _DAT_54469994 = (float)((float10)(uVar6 >> 0x18) - fVar9);
    _DAT_54469914 = (float)((((float10)local_2c - fVar8) - (float10)(uVar6 >> 0x18)) + fVar9);
    DAT_54469948 = uVar4;
  }
  local_2c._0_4_ =
       SUB84((double)(fVar2 * _DAT_54469994 + _DAT_54469914 * fVar3 + fVar1 * _DAT_54469988 +
                      _DAT_5446991c + (float)_DAT_54464458),0);
  uStack_8 = SUB84((double)(_DAT_54469958 * fVar3 + _DAT_54469984 * fVar1 + fVar2 * _DAT_54469924 +
                            _DAT_544698b4 + (float)_DAT_54464458),0);
  uStack_18 = SUB84((double)(_DAT_54469954 * fVar3 + fVar2 * _DAT_544698c0 + fVar1 * _DAT_5446994c +
                             _DAT_5446998c + (float)_DAT_54464458),0);
  uStack_10 = SUB84((double)(fVar1 * _DAT_54469980 + fVar2 * _DAT_544698a4 + _DAT_5446992c * fVar3 +
                             _DAT_54469964 + (float)_DAT_54464458),0);
  return ((int)local_2c << 0x10 | uStack_8) << 8 | uStack_18 << 0x10 | uStack_10;
}


