
/* ==== FUN_004039b0 @ 004039b0 ==== 
 * signature: undefined __register FUN_004039b0(undefined1 param_1, uint param_2, int * param_3)
 * body: 004039b0-004039d9
 */

void FUN_004039b0(undefined1 param_1,uint param_2,int *param_3)

{
  undefined4 *puVar1;
  
  FUN_00403484(param_3);
  if (0 < (int)param_2) {
    puVar1 = FUN_00403540(param_2);
    *param_3 = (int)puVar1;
    FUN_0040297c(puVar1,param_2,param_1);
  }
  return;
}


