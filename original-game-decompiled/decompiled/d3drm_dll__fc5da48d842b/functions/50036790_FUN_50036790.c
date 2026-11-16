
/* ==== FUN_50036790 @ 50036790 ==== 
 * signature: uint __stdcall FUN_50036790(int param_1, int param_2, int param_3)
 * body: 50036790-5003687f
 */

uint FUN_50036790(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *local_8;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f838);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  uVar1 = FUN_50010e20((int *)&local_8,0x10);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  local_8 = *(int **)(local_4 + 0xa4);
  while( true ) {
    if (local_8 == (int *)0x0) {
      uVar1 = FUN_500134b0(0x88760311);
      return uVar1;
    }
    if ((local_8[2] == param_2) && (local_8[3] == param_3)) break;
    local_8 = (int *)*local_8;
  }
  if (*local_8 == 0) {
    *(int *)(local_4 + 0xa8) = local_8[1];
  }
  else {
    *(int *)(*local_8 + 4) = local_8[1];
  }
  *(int *)local_8[1] = *local_8;
  *local_8 = 0;
  local_8[1] = 0;
  FUN_50010ea0((int)local_8);
  return 0;
}


