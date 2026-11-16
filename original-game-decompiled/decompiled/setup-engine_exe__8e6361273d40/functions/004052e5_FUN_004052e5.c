
/* ==== FUN_004052e5 @ 004052e5 ==== 
 * signature: undefined __register FUN_004052e5(undefined4 * param_1, undefined4 param_2)
 * body: 004052e5-004052fb
 */

void FUN_004052e5(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = DAT_0047e033 & 0xffffff03;
  if (2 < (byte)uVar1) {
    uVar1 = 2;
  }
  FUN_004051e4(param_1,param_2,uVar1);
  return;
}


