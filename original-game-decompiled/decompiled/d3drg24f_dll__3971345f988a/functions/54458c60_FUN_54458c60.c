
/* ==== FUN_54458c60 @ 54458c60 ==== 
 * signature: uint __cdecl FUN_54458c60(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458c60-5445904c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_54458c60(uint param_1,uint param_2,uint param_3,uint param_4)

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
  
  fVar1 = (float)(int)(DAT_5446a8b8 - 1U & param_1) * _DAT_5446a990;
  fVar2 = (float)(int)(DAT_5446a8bc - 1U & param_2) * _DAT_5446a99c;
  fVar3 = fVar2 * fVar1;
  uVar4 = param_4 & param_2 | param_3 & param_1;
  if (DAT_5446a948 != uVar4) {
    uVar5 = (*DAT_5446a944)(param_1,param_2,param_3,param_4);
    uVar6 = (*DAT_5446a944)(param_1,DAT_5446a8bc + param_2,param_3,param_4);
    DAT_5446a97c = (*DAT_5446a944)(DAT_5446a8b8 + param_1,param_2,param_3,param_4);
    _DAT_5446a978 = (*DAT_5446a944)(DAT_5446a8b8 + param_1,DAT_5446a8bc + param_2,param_3,param_4);
    uVar7 = (uVar5 & 0xff0000) >> 0x10;
    fVar8 = (float10)uVar7;
    local_2c = (ulonglong)((DAT_5446a97c & 0xff0000) >> 0x10);
    fVar9 = (float10)local_2c;
    _DAT_5446a98c = (float)uVar7;
    local_2c = (ulonglong)((uVar6 & 0xff0000) >> 0x10);
    fVar10 = (float10)local_2c;
    _DAT_5446a94c = (float)(fVar9 - fVar8);
    local_2c = (ulonglong)((_DAT_5446a978 & 0xff0000) >> 0x10);
    _DAT_5446a8c0 = (float)(fVar10 - fVar8);
    uVar7 = uVar5 >> 8 & 0xff;
    fVar11 = (float10)uVar7;
    _DAT_5446a8b4 = (float)uVar7;
    _DAT_5446a954 = (float)((((float10)local_2c - fVar9) - fVar10) + fVar8);
    local_2c = (ulonglong)(DAT_5446a97c >> 8 & 0xff);
    fVar8 = (float10)local_2c;
    local_2c = (ulonglong)(uVar6 >> 8 & 0xff);
    fVar9 = (float10)local_2c;
    local_2c = (ulonglong)(_DAT_5446a978 >> 8 & 0xff);
    _DAT_5446a984 = (float)(fVar8 - fVar11);
    _DAT_5446a924 = (float)(fVar9 - fVar11);
    fVar10 = (float10)(uVar5 & 0xff);
    _DAT_5446a958 = (float)((((float10)local_2c - fVar8) - fVar9) + fVar11);
    _DAT_5446a964 = (float)(uVar5 & 0xff);
    local_2c = (ulonglong)(DAT_5446a97c & 0xff);
    fVar8 = (float10)local_2c;
    _DAT_5446a980 = (float)(fVar8 - fVar10);
    local_2c = (ulonglong)(_DAT_5446a978 & 0xff);
    _DAT_5446a8a4 = (float)((float10)(uVar6 & 0xff) - fVar10);
    fVar9 = (float10)(uVar5 >> 0x18);
    _DAT_5446a91c = (float)(uVar5 >> 0x18);
    _DAT_5446a92c = (float)((((float10)local_2c - fVar8) - (float10)(uVar6 & 0xff)) + fVar10);
    local_2c = (ulonglong)(DAT_5446a97c >> 0x18);
    fVar8 = (float10)local_2c;
    _DAT_5446a988 = (float)(fVar8 - fVar9);
    local_2c = (ulonglong)(_DAT_5446a978 >> 0x18);
    _DAT_5446a994 = (float)((float10)(uVar6 >> 0x18) - fVar9);
    _DAT_5446a914 = (float)((((float10)local_2c - fVar8) - (float10)(uVar6 >> 0x18)) + fVar9);
    DAT_5446a948 = uVar4;
  }
  local_2c._0_4_ =
       SUB84((double)(fVar2 * _DAT_5446a994 + _DAT_5446a914 * fVar3 + fVar1 * _DAT_5446a988 +
                      _DAT_5446a91c + (float)_DAT_54465458),0);
  uStack_8 = SUB84((double)(_DAT_5446a958 * fVar3 + _DAT_5446a984 * fVar1 + fVar2 * _DAT_5446a924 +
                            _DAT_5446a8b4 + (float)_DAT_54465458),0);
  uStack_18 = SUB84((double)(_DAT_5446a954 * fVar3 + fVar2 * _DAT_5446a8c0 + fVar1 * _DAT_5446a94c +
                             _DAT_5446a98c + (float)_DAT_54465458),0);
  uStack_10 = SUB84((double)(fVar1 * _DAT_5446a980 + fVar2 * _DAT_5446a8a4 + _DAT_5446a92c * fVar3 +
                             _DAT_5446a964 + (float)_DAT_54465458),0);
  return ((int)local_2c << 0x10 | uStack_8) << 8 | uStack_18 << 0x10 | uStack_10;
}


