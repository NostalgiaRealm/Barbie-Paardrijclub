
/* ==== FUN_004084e0 @ 004084e0 ==== 
 * signature: undefined __register FUN_004084e0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004084e0-00408528
 */

void FUN_004084e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 local_24;
  undefined1 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  byte local_14 [16];
  
  local_20 = 0;
  local_18 = 0;
  local_24 = param_2;
  local_1c = param_1;
  uVar1 = FUN_00407c64(local_14,(byte *)0x10,&DAT_0047b144,1,&local_24,4);
  FUN_0040847c((undefined4 *)local_14,uVar1,extraout_ECX,param_4);
  return;
}


