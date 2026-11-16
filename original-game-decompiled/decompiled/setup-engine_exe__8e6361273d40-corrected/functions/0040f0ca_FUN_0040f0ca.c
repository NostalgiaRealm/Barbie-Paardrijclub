
/* ==== FUN_0040f0ca @ 0040f0ca ==== 
 * signature: uint __register FUN_0040f0ca(int param_1, undefined4 param_2, uint param_3)
 * body: 0040f0ca-0040f0cb
 */

uint FUN_0040f0ca(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint uStack_4;
  
  uStack_4 = param_3;
  uVar1 = FUN_0040de44(param_1,&uStack_4,1);
  return CONCAT31((int3)((uint)uVar1 >> 8),(undefined1)uStack_4);
}


