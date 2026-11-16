
/* ==== FUN_00403258 @ 00403258 ==== 
 * signature: undefined __register FUN_00403258(int * param_1, undefined4 * param_2, uint param_3)
 * body: 00403258-00403285
 */

void FUN_00403258(int *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00403234(param_3);
  if (param_2 != (undefined4 *)0x0) {
    FUN_00402688(param_2,puVar1,param_3);
  }
  FUN_00403178(param_1);
  *param_1 = (int)puVar1;
  return;
}


