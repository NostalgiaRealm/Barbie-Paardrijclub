
/* ==== FUN_00414ecd @ 00414ecd ==== 
 * signature: undefined __register FUN_00414ecd(int * param_1, int * param_2)
 * body: 00414ecd-00414ecf
 */

void FUN_00414ecd(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (int *)param_1[8]) {
    if (param_1 == (int *)param_1[8]) {
      uVar1 = FUN_00409338(0x412ee0,CONCAT31((int3)((uint)param_2 >> 8),1),0xf043);
      FUN_004031a0(uVar1);
    }
    if ((int *)param_1[8] != (int *)0x0) {
      FUN_00416688((int *)param_1[8],param_1);
    }
    if (param_2 != (int *)0x0) {
      FUN_004165ec(param_2,param_1);
    }
  }
  return;
}


