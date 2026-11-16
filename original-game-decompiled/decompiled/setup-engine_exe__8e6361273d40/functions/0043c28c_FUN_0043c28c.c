
/* ==== FUN_0043c28c @ 0043c28c ==== 
 * signature: undefined __register FUN_0043c28c(int param_1, undefined4 * param_2, undefined4 param_3, undefined4 param_4)
 * body: 0043c28c-0043c2dc
 */

void FUN_0043c28c(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = FUN_00403c8c(0x10,(char *)(DelphiKnownData_004313f8 + 0x574));
  *puVar1 = param_3;
  FUN_004034d4(puVar1 + 2,param_2);
  uVar2 = FUN_00430e9c(puVar1[2]);
  puVar1[1] = uVar2;
  puVar1[3] = param_4;
  FUN_00431134(*(int *)(param_1 + 0x60),puVar1);
  return;
}


