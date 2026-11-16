
/* ==== FUN_5444ec40 @ 5444ec40 ==== 
 * signature: uint __cdecl FUN_5444ec40(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 5444ec40-5444f0e0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_5444ec40(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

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
  
  DAT_5446b82c = (&DAT_5446b7c8)[param_5];
  fVar2 = (float)(int)(DAT_5446b7a8 - 1U & param_1) * _DAT_5446b880;
  fVar3 = (float)(int)(DAT_5446b7ac - 1U & param_2) * _DAT_5446b88c;
  uVar6 = param_4 & param_2;
  fVar4 = fVar3 * fVar2;
  uVar8 = param_3 & param_1 | uVar6;
  if (DAT_5446b838 != uVar8) {
    bVar1 = (byte)param_5;
    if (DAT_5446b838 + DAT_5446b7a8 == uVar8) {
      local_24 = DAT_5446b84c;
      uVar5 = DAT_5446b85c;
    }
    else {
      uVar7 = (int)(param_3 & param_1) >> (bVar1 & 0x1f) & param_3;
      uVar5 = (*DAT_5446b834)((int)((int)(uVar6 << (DAT_5446b7b4 & 0x1f)) >> (bVar1 & 0x1f) &
                                   param_4) >> (bVar1 & 0x1f) | uVar7,0,0xffffffff,0xffffffff);
      local_24 = (*DAT_5446b834)((int)((int)(param_2 + DAT_5446b7ac & param_4) >> (bVar1 & 0x1f) &
                                      param_4) >> (bVar1 & 0x1f) | uVar7,0,0xffffffff,0xffffffff);
    }
    DAT_5446b85c = (*DAT_5446b834)((int)((int)(uVar6 << (DAT_5446b7b4 & 0x1f)) >> (bVar1 & 0x1f) &
                                        param_4) >> (bVar1 & 0x1f) |
                                   (int)(param_1 + DAT_5446b7a8 & param_3) >> (bVar1 & 0x1f) &
                                   param_3,0,0xffffffff,0xffffffff);
    DAT_5446b84c = (*DAT_5446b834)((int)((int)(param_2 + DAT_5446b7ac & param_4) >> (bVar1 & 0x1f) &
                                        param_4) >> (bVar1 & 0x1f) |
                                   (int)(param_1 + DAT_5446b7a8 & param_3) >> (bVar1 & 0x1f) &
                                   param_3,0,0xffffffff,0xffffffff);
    uVar6 = (uVar5 & 0xff0000) >> 0x10;
    fVar9 = (float10)uVar6;
    _DAT_5446b840 = (float)uVar6;
    local_2c = (ulonglong)((DAT_5446b85c & 0xff0000) >> 0x10);
    fVar10 = (float10)local_2c;
    local_2c = (ulonglong)((local_24 & 0xff0000) >> 0x10);
    fVar11 = (float10)local_2c;
    _DAT_5446b820 = (float)(fVar10 - fVar9);
    _DAT_5446b78c = (float)(fVar11 - fVar9);
    local_2c = (ulonglong)((DAT_5446b84c & 0xff0000) >> 0x10);
    uVar6 = uVar5 >> 8 & 0xff;
    fVar12 = (float10)uVar6;
    _DAT_5446b850 = (float)uVar6;
    _DAT_5446b818 = (float)((((float10)local_2c - fVar10) - fVar11) + fVar9);
    local_2c = (ulonglong)(DAT_5446b85c >> 8 & 0xff);
    fVar9 = (float10)local_2c;
    local_2c = (ulonglong)(local_24 >> 8 & 0xff);
    fVar10 = (float10)local_2c;
    local_2c = (ulonglong)(DAT_5446b84c >> 8 & 0xff);
    _DAT_5446b7f4 = (float)(fVar9 - fVar12);
    _DAT_5446b810 = (float)(fVar10 - fVar12);
    fVar11 = (float10)(uVar5 & 0xff);
    _DAT_5446b830 = (float)((((float10)local_2c - fVar9) - fVar10) + fVar12);
    _DAT_5446b7fc = (float)(uVar5 & 0xff);
    local_2c = (ulonglong)(DAT_5446b85c & 0xff);
    fVar9 = (float10)local_2c;
    _DAT_5446b858 = (float)(fVar9 - fVar11);
    local_2c = (ulonglong)(DAT_5446b84c & 0xff);
    _DAT_5446b7bc = (float)((float10)(local_24 & 0xff) - fVar11);
    fVar10 = (float10)(uVar5 >> 0x18);
    _DAT_5446b79c = (float)(uVar5 >> 0x18);
    _DAT_5446b808 = (float)((((float10)local_2c - fVar9) - (float10)(local_24 & 0xff)) + fVar11);
    local_2c = (ulonglong)(DAT_5446b85c >> 0x18);
    fVar9 = (float10)local_2c;
    _DAT_5446b7c0 = (float)(fVar9 - fVar10);
    local_2c = (ulonglong)(DAT_5446b84c >> 0x18);
    _DAT_5446b7c4 = (float)((float10)(local_24 >> 0x18) - fVar10);
    _DAT_5446b790 = (float)((((float10)local_2c - fVar9) - (float10)(local_24 >> 0x18)) + fVar10);
    DAT_5446b838 = uVar8;
  }
  local_2c._0_4_ =
       SUB84((double)(_DAT_5446b790 * fVar4 + fVar2 * _DAT_5446b7c0 + _DAT_5446b7c4 * fVar3 +
                      _DAT_5446b79c + (float)_DAT_54465458),0);
  uStack_8 = SUB84((double)(_DAT_5446b810 * fVar3 + _DAT_5446b830 * fVar4 + _DAT_5446b7f4 * fVar2 +
                            _DAT_5446b850 + (float)_DAT_54465458),0);
  local_18 = SUB84((double)(_DAT_5446b820 * fVar2 + _DAT_5446b78c * fVar3 + _DAT_5446b818 * fVar4 +
                            _DAT_5446b840 + (float)_DAT_54465458),0);
  local_10 = SUB84((double)(_DAT_5446b808 * fVar4 + _DAT_5446b7bc * fVar3 + _DAT_5446b858 * fVar2 +
                            _DAT_5446b7fc + (float)_DAT_54465458),0);
  return ((int)local_2c << 0x10 | uStack_8) << 8 | local_18 << 0x10 | local_10;
}


