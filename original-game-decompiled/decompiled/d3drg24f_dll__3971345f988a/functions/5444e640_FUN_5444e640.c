
/* ==== FUN_5444e640 @ 5444e640 ==== 
 * signature: uint __cdecl FUN_5444e640(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e640-5444ea2c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_5444e640(uint param_1,uint param_2,uint param_3,uint param_4)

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
  
  fVar1 = (float)(int)(DAT_5446a7a8 - 1U & param_1) * _DAT_5446a880;
  fVar2 = (float)(int)(DAT_5446a7ac - 1U & param_2) * _DAT_5446a88c;
  fVar3 = fVar2 * fVar1;
  uVar4 = param_4 & param_2 | param_3 & param_1;
  if (DAT_5446a838 != uVar4) {
    uVar5 = (*DAT_5446a834)(param_1,param_2,param_3,param_4);
    uVar6 = (*DAT_5446a834)(param_1,DAT_5446a7ac + param_2,param_3,param_4);
    DAT_5446a86c = (*DAT_5446a834)(DAT_5446a7a8 + param_1,param_2,param_3,param_4);
    _DAT_5446a868 = (*DAT_5446a834)(DAT_5446a7a8 + param_1,DAT_5446a7ac + param_2,param_3,param_4);
    uVar7 = (uVar5 & 0xff0000) >> 0x10;
    fVar8 = (float10)uVar7;
    local_2c = (ulonglong)((DAT_5446a86c & 0xff0000) >> 0x10);
    fVar9 = (float10)local_2c;
    _DAT_5446a87c = (float)uVar7;
    local_2c = (ulonglong)((uVar6 & 0xff0000) >> 0x10);
    fVar10 = (float10)local_2c;
    _DAT_5446a83c = (float)(fVar9 - fVar8);
    local_2c = (ulonglong)((_DAT_5446a868 & 0xff0000) >> 0x10);
    _DAT_5446a7b0 = (float)(fVar10 - fVar8);
    uVar7 = uVar5 >> 8 & 0xff;
    fVar11 = (float10)uVar7;
    _DAT_5446a7a4 = (float)uVar7;
    _DAT_5446a844 = (float)((((float10)local_2c - fVar9) - fVar10) + fVar8);
    local_2c = (ulonglong)(DAT_5446a86c >> 8 & 0xff);
    fVar8 = (float10)local_2c;
    local_2c = (ulonglong)(uVar6 >> 8 & 0xff);
    fVar9 = (float10)local_2c;
    local_2c = (ulonglong)(_DAT_5446a868 >> 8 & 0xff);
    _DAT_5446a874 = (float)(fVar8 - fVar11);
    _DAT_5446a814 = (float)(fVar9 - fVar11);
    fVar10 = (float10)(uVar5 & 0xff);
    _DAT_5446a848 = (float)((((float10)local_2c - fVar8) - fVar9) + fVar11);
    _DAT_5446a854 = (float)(uVar5 & 0xff);
    local_2c = (ulonglong)(DAT_5446a86c & 0xff);
    fVar8 = (float10)local_2c;
    _DAT_5446a870 = (float)(fVar8 - fVar10);
    local_2c = (ulonglong)(_DAT_5446a868 & 0xff);
    _DAT_5446a794 = (float)((float10)(uVar6 & 0xff) - fVar10);
    fVar9 = (float10)(uVar5 >> 0x18);
    _DAT_5446a80c = (float)(uVar5 >> 0x18);
    _DAT_5446a81c = (float)((((float10)local_2c - fVar8) - (float10)(uVar6 & 0xff)) + fVar10);
    local_2c = (ulonglong)(DAT_5446a86c >> 0x18);
    fVar8 = (float10)local_2c;
    _DAT_5446a878 = (float)(fVar8 - fVar9);
    local_2c = (ulonglong)(_DAT_5446a868 >> 0x18);
    _DAT_5446a884 = (float)((float10)(uVar6 >> 0x18) - fVar9);
    _DAT_5446a804 = (float)((((float10)local_2c - fVar8) - (float10)(uVar6 >> 0x18)) + fVar9);
    DAT_5446a838 = uVar4;
  }
  local_2c._0_4_ =
       SUB84((double)(fVar2 * _DAT_5446a884 + _DAT_5446a804 * fVar3 + fVar1 * _DAT_5446a878 +
                      _DAT_5446a80c + (float)_DAT_54465458),0);
  uStack_8 = SUB84((double)(_DAT_5446a848 * fVar3 + _DAT_5446a874 * fVar1 + fVar2 * _DAT_5446a814 +
                            _DAT_5446a7a4 + (float)_DAT_54465458),0);
  uStack_18 = SUB84((double)(_DAT_5446a844 * fVar3 + fVar2 * _DAT_5446a7b0 + fVar1 * _DAT_5446a83c +
                             _DAT_5446a87c + (float)_DAT_54465458),0);
  uStack_10 = SUB84((double)(fVar1 * _DAT_5446a870 + fVar2 * _DAT_5446a794 + _DAT_5446a81c * fVar3 +
                             _DAT_5446a854 + (float)_DAT_54465458),0);
  return ((int)local_2c << 0x10 | uStack_8) << 8 | uStack_18 << 0x10 | uStack_10;
}


