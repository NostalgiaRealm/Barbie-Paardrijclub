
/* ==== FUN_5003e5f0 @ 5003e5f0 ==== 
 * signature: uint __stdcall FUN_5003e5f0(int param_1, uint param_2)
 * body: 5003e5f0-5003e65e
 */

uint FUN_5003e5f0(int param_1,uint param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004fc28);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if ((param_2 < 0x80000001) && ((int)param_2 < 0x3f800001)) {
    (**(code **)(**(int **)(local_4 + 0x9c) + 0x5c))(*(int **)(local_4 + 0x9c),param_2);
    return 0;
  }
  uVar1 = FUN_500134b0(0x88760316);
  return uVar1;
}


