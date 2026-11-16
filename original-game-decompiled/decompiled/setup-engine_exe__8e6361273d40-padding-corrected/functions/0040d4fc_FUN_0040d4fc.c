
/* ==== FUN_0040d4fc @ 0040d4fc ==== 
 * signature: undefined __register FUN_0040d4fc(int * param_1, int param_2)
 * body: 0040d4fc-0040d520
 */

void FUN_0040d4fc(int *param_1,int param_2)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = param_2;
  uVar1 = (**(code **)(*param_1 + 0xc))(param_1,&local_8);
  FUN_0040d3e8((int)param_1,uVar1,param_1[2]);
  param_1[4] = local_8;
  return;
}


