
/* ==== FUN_004040f1 @ 004040f1 ==== 
 * signature: undefined __register FUN_004040f1(undefined4 * param_1, undefined4 param_2)
 * body: 004040f1-00404107
 */

void FUN_004040f1(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = DAT_0040f033 & 0xffffff03;
  if (2 < (byte)uVar1) {
    uVar1 = 2;
  }
  FUN_00403ff0(param_1,param_2,uVar1);
  return;
}


