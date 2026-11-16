
/* ==== FUN_00404459 @ 00404459 ==== 
 * signature: undefined __register FUN_00404459(undefined4 * param_1, undefined4 param_2)
 * body: 00404459-0040446f
 */

void FUN_00404459(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = DAT_0040e033 & 0xffffff03;
  if (2 < (byte)uVar1) {
    uVar1 = 2;
  }
  FUN_00404358(param_1,param_2,uVar1);
  return;
}


