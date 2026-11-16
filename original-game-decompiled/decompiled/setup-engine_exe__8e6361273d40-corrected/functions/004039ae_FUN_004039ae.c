
/* ==== FUN_004039ae @ 004039ae ==== 
 * signature: undefined __register FUN_004039ae(undefined1 param_1, uint param_2, int * param_3)
 * body: 004039ae-004039af
 */

void FUN_004039ae(undefined1 param_1,uint param_2,int *param_3)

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


