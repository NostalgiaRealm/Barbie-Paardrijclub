
/* ==== FUN_0041bfd8 @ 0041bfd8 ==== 
 * signature: undefined __register FUN_0041bfd8(undefined4 * param_1, int * param_2, int * param_3, uint param_4)
 * body: 0041bfd8-0041c03b
 */

void FUN_0041bfd8(undefined4 *param_1,int *param_2,int *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  int local_c;
  int *local_8;
  
  local_8 = param_3;
  uVar1 = (**(code **)*param_1)(param_1,&local_c,4);
  if (local_c == 0x28) {
    FUN_0041bb04(param_1,param_2,local_8,param_4,0x28);
  }
  else if (local_c == 0xc) {
    FUN_0041bdd4(param_1,param_2,local_8,param_4,0xc);
  }
  else {
    FUN_0041b814(uVar1,extraout_EDX);
  }
  return;
}


