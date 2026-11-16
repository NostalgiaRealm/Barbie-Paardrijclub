
/* ==== FUN_004072a0 @ 004072a0 ==== 
 * signature: undefined __register FUN_004072a0(undefined4 * param_1)
 * body: 004072a0-004072d5
 */

void FUN_004072a0(undefined4 *param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x814) != '\0') {
    FUN_0040741c((int)(param_1 + 0x806));
  }
  FUN_00403dd4((undefined4 *)*param_1);
  iVar1 = FUN_00402654();
  FUN_00404128((undefined4 *)*param_1,iVar1 + param_1[2]);
  FUN_00402654();
  return;
}


