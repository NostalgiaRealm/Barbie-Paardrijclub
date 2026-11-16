
/* ==== FUN_5444ece0 @ 5444ece0 ==== 
 * signature: uint __cdecl FUN_5444ece0(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 5444ece0-5444f180
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_5444ece0(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  ulonglong local_2c;
  uint local_24;
  int local_18;
  uint local_10;
  uint uStack_8;
  
  DAT_5446a82c = (&DAT_5446a7c8)[param_5];
  fVar2 = (float)(int)(DAT_5446a7a8 - 1U & param_1) * _DAT_5446a880;
  fVar3 = (float)(int)(DAT_5446a7ac - 1U & param_2) * _DAT_5446a88c;
  uVar6 = param_4 & param_2;
  fVar4 = fVar3 * fVar2;
  uVar8 = param_3 & param_1 | uVar6;
  if (DAT_5446a838 != uVar8) {
    bVar1 = (byte)param_5;
    if (DAT_5446a838 + DAT_5446a7a8 == uVar8) {
      local_24 = DAT_5446a84c;
      uVar5 = DAT_5446a85c;
    }
    else {
      uVar7 = (int)(param_3 & param_1) >> (bVar1 & 0x1f) & param_3;
      uVar5 = (*DAT_5446a834)((int)((int)(uVar6 << (DAT_5446a7b4 & 0x1f)) >> (bVar1 & 0x1f) &
                                   param_4) >> (bVar1 & 0x1f) | uVar7,0,0xffffffff,0xffffffff);
      local_24 = (*DAT_5446a834)((int)((int)(param_2 + DAT_5446a7ac & param_4) >> (bVar1 & 0x1f) &
                                      param_4) >> (bVar1 & 0x1f) | uVar7,0,0xffffffff,0xffffffff);
    }
    DAT_5446a85c = (*DAT_5446a834)((int)((int)(uVar6 << (DAT_5446a7b4 & 0x1f)) >> (bVar1 & 0x1f) &
                                        param_4) >> (bVar1 & 0x1f) |
                                   (int)(param_1 + DAT_5446a7a8 & param_3) >> (bVar1 & 0x1f) &
                                   param_3,0,0xffffffff,0xffffffff);
    DAT_5446a84c = (*DAT_5446a834)((int)((int)(param_2 + DAT_5446a7ac & param_4) >> (bVar1 & 0x1f) &
                                        param_4) >> (bVar1 & 0x1f) |
                                   (int)(param_1 + DAT_5446a7a8 & param_3) >> (bVar1 & 0x1f) &
                                   param_3,0,0xffffffff,0xffffffff);
    uVar6 = (uVar5 & 0xff0000) >> 0x10;
    fVar9 = (float10)uVar6;
    _DAT_5446a840 = (float)uVar6;
    local_2c = (ulonglong)((DAT_5446a85c & 0xff0000) >> 0x10);
    fVar10 = (float10)local_2c;
    local_2c = (ulonglong)((local_24 & 0xff0000) >> 0x10);
    fVar11 = (float10)local_2c;
    _DAT_5446a820 = (float)(fVar10 - fVar9);
    _DAT_5446a78c = (float)(fVar11 - fVar9);
    local_2c = (ulonglong)((DAT_5446a84c & 0xff0000) >> 0x10);
    uVar6 = uVar5 >> 8 & 0xff;
    fVar12 = (float10)uVar6;
    _DAT_5446a850 = (float)uVar6;
    _DAT_5446a818 = (float)((((float10)local_2c - fVar10) - fVar11) + fVar9);
    local_2c = (ulonglong)(DAT_5446a85c >> 8 & 0xff);
    fVar9 = (float10)local_2c;
    local_2c = (ulonglong)(local_24 >> 8 & 0xff);
    fVar10 = (float10)local_2c;
    local_2c = (ulonglong)(DAT_5446a84c >> 8 & 0xff);
    _DAT_5446a7f4 = (float)(fVar9 - fVar12);
    _DAT_5446a810 = (float)(fVar10 - fVar12);
    fVar11 = (float10)(uVar5 & 0xff);
    _DAT_5446a830 = (float)((((float10)local_2c - fVar9) - fVar10) + fVar12);
    _DAT_5446a7fc = (float)(uVar5 & 0xff);
    local_2c = (ulonglong)(DAT_5446a85c & 0xff);
    fVar9 = (float10)local_2c;
    _DAT_5446a858 = (float)(fVar9 - fVar11);
    local_2c = (ulonglong)(DAT_5446a84c & 0xff);
    _DAT_5446a7bc = (float)((float10)(local_24 & 0xff) - fVar11);
    fVar10 = (float10)(uVar5 >> 0x18);
    _DAT_5446a79c = (float)(uVar5 >> 0x18);
    _DAT_5446a808 = (float)((((float10)local_2c - fVar9) - (float10)(local_24 & 0xff)) + fVar11);
    local_2c = (ulonglong)(DAT_5446a85c >> 0x18);
    fVar9 = (float10)local_2c;
    _DAT_5446a7c0 = (float)(fVar9 - fVar10);
    local_2c = (ulonglong)(DAT_5446a84c >> 0x18);
    _DAT_5446a7c4 = (float)((float10)(local_24 >> 0x18) - fVar10);
    _DAT_5446a790 = (float)((((float10)local_2c - fVar9) - (float10)(local_24 >> 0x18)) + fVar10);
    DAT_5446a838 = uVar8;
  }
  local_2c._0_4_ =
       SUB84((double)(_DAT_5446a790 * fVar4 + fVar2 * _DAT_5446a7c0 + _DAT_5446a7c4 * fVar3 +
                      _DAT_5446a79c + (float)_DAT_54465458),0);
  uStack_8 = SUB84((double)(_DAT_5446a810 * fVar3 + _DAT_5446a830 * fVar4 + _DAT_5446a7f4 * fVar2 +
                            _DAT_5446a850 + (float)_DAT_54465458),0);
  local_18 = SUB84((double)(_DAT_5446a820 * fVar2 + _DAT_5446a78c * fVar3 + _DAT_5446a818 * fVar4 +
                            _DAT_5446a840 + (float)_DAT_54465458),0);
  local_10 = SUB84((double)(_DAT_5446a808 * fVar4 + _DAT_5446a7bc * fVar3 + _DAT_5446a858 * fVar2 +
                            _DAT_5446a7fc + (float)_DAT_54465458),0);
  return ((int)local_2c << 0x10 | uStack_8) << 8 | local_18 << 0x10 | local_10;
}


