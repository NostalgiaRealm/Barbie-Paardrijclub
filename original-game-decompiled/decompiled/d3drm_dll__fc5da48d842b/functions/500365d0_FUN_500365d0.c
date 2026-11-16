
/* ==== FUN_500365d0 @ 500365d0 ==== 
 * signature: uint __stdcall FUN_500365d0(int param_1, int param_2)
 * body: 500365d0-5003664d
 */

uint FUN_500365d0(int param_1,int param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f838);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (((-1 < param_2) && (param_2 < 0x101)) &&
     (1 << ((&DAT_5004df40)[param_2 * 4] & 0x1f) == param_2)) {
    *(int *)(local_4 + 0x50) = param_2;
    *(int *)(local_4 + 0x2c) = *(int *)(local_4 + 0x2c) + 1;
    FUN_50028410();
    return 0;
  }
  uVar1 = FUN_500134b0(0x88760316);
  return uVar1;
}


