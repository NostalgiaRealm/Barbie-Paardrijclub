
/* ==== FUN_500312f0 @ 500312f0 ==== 
 * signature: int __stdcall FUN_500312f0(int param_1, int param_2, float param_3, float param_4, float param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
 * body: 500312f0-5003140a
 */

int FUN_500312f0(int param_1,int param_2,float param_3,float param_4,float param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  int local_c;
  int local_8;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004e708);
  if (uVar1 != 0) {
    return 0;
  }
  if (param_2 != 0) {
    uVar1 = FUN_50013530(&local_8,param_2,&PTR_DAT_5004f730);
    if (uVar1 != 0) {
      return 0;
    }
    if (param_2 != 0) goto LAB_5003134f;
  }
  local_8 = 0;
LAB_5003134f:
  iVar2 = FUN_50014360(&local_c,(int *)&PTR_PTR_5004f990);
  if (iVar2 != 0) {
    return 0;
  }
  *(int *)(local_c + 0x94) = local_4;
  *(int *)(local_4 + 0xc) = *(int *)(local_4 + 0xc) + 1;
  *(int *)(local_c + 0x98) = local_8;
  if (local_8 != 0) {
    *(int *)(local_8 + 0xc) = *(int *)(local_8 + 0xc) + 1;
  }
  *(undefined4 *)(local_c + 0xa0) = param_6;
  *(undefined4 *)(local_c + 0xa4) = param_7;
  *(undefined4 *)(local_c + 0xa8) = param_8;
  *(float *)(local_c + 0xac) =
       -(*(float *)(local_c + 0xa0) * param_3 +
        *(float *)(local_c + 0xa4) * param_4 + *(float *)(local_c + 0xa8) * param_5);
  return local_c;
}


