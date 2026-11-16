
/* ==== FUN_00401e86 @ 00401e86 ==== 
 * signature: undefined4 __register FUN_00401e86(uint * param_1)
 * body: 00401e86-00401e87
 */

undefined4 FUN_00401e86(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  int iStack_10;
  
  uStack_1c = *param_1;
  uStack_18 = param_1[1];
  FUN_00401e3c();
  FUN_004013e8(&DAT_0047e478,(int *)&uStack_1c,(int *)&uStack_14);
  if (uStack_14 == 0) {
    uVar1 = 0;
  }
  else {
    if (uStack_14 < uStack_1c) {
      uVar2 = FUN_00401c7c(uStack_1c);
      uStack_1c = uStack_1c - uVar2;
      uStack_18 = uStack_18 + uVar2;
    }
    if ((uint *)(uStack_1c + uStack_18) < (uint *)(uStack_14 + iStack_10)) {
      uVar2 = FUN_00401cec((uint *)(uStack_1c + uStack_18));
      uStack_18 = uStack_18 + uVar2;
    }
    if ((uint *)(uStack_14 + iStack_10) == (uint *)(uStack_1c + uStack_18)) {
      FUN_00401c00((uint *)(uStack_1c + uStack_18) + -1,4);
      uStack_18 = uStack_18 - 4;
    }
    DAT_0047e470 = uStack_1c;
    DAT_0047e46c = uStack_18;
    uVar1 = CONCAT31((int3)(uStack_18 >> 8),1);
  }
  return uVar1;
}


