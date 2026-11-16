
/* ==== FUN_00401dca @ 00401dca ==== 
 * signature: undefined4 __register FUN_00401dca(uint * param_1)
 * body: 00401dca-00401dcb
 */

undefined4 FUN_00401dca(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  int iStack_10;
  
  uStack_1c = *param_1;
  uStack_18 = param_1[1];
  FUN_00401d80();
  FUN_0040132c(&DAT_0040f478,(int *)&uStack_1c,(int *)&uStack_14);
  if (uStack_14 == 0) {
    uVar1 = 0;
  }
  else {
    if (uStack_14 < uStack_1c) {
      uVar2 = FUN_00401bc0(uStack_1c);
      uStack_1c = uStack_1c - uVar2;
      uStack_18 = uStack_18 + uVar2;
    }
    if ((uint *)(uStack_1c + uStack_18) < (uint *)(uStack_14 + iStack_10)) {
      uVar2 = FUN_00401c30((uint *)(uStack_1c + uStack_18));
      uStack_18 = uStack_18 + uVar2;
    }
    if ((uint *)(uStack_14 + iStack_10) == (uint *)(uStack_1c + uStack_18)) {
      FUN_00401b44((uint *)(uStack_1c + uStack_18) + -1,4);
      uStack_18 = uStack_18 - 4;
    }
    DAT_0040f470 = uStack_1c;
    DAT_0040f46c = uStack_18;
    uVar1 = CONCAT31((int3)(uStack_18 >> 8),1);
  }
  return uVar1;
}


