
/* ==== FUN_004084de @ 004084de ==== 
 * signature: undefined __register FUN_004084de(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004084de-004084df
 */

void FUN_004084de(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  byte abStack_14 [16];
  
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_24 = param_2;
  uStack_1c = param_1;
  uVar1 = FUN_00407c64(abStack_14,(byte *)0x10,&DAT_0047b144,1,&uStack_24,4);
  FUN_0040847c((undefined4 *)abStack_14,uVar1,extraout_ECX,param_4);
  return;
}


