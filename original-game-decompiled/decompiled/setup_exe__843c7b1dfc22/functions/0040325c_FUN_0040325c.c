
/* ==== FUN_0040325c @ 0040325c ==== 
 * signature: undefined __register FUN_0040325c(int * param_1, undefined4 * param_2, uint param_3)
 * body: 0040325c-00403289
 */

void FUN_0040325c(int *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00403238(param_3);
  if (param_2 != (undefined4 *)0x0) {
    FUN_00402690(param_2,puVar1,param_3);
  }
  FUN_0040317c(param_1);
  *param_1 = (int)puVar1;
  return;
}


