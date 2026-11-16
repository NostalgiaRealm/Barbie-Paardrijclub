
/* ==== FUN_5003c3d0 @ 5003c3d0 ==== 
 * signature: uint __stdcall FUN_5003c3d0(int param_1, float * param_2)
 * body: 5003c3d0-5003c4aa
 */

uint FUN_5003c3d0(int param_1,float *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if ((((param_2 != (float *)0x0) && (*param_2 <= param_2[3])) && (param_2[1] <= param_2[4])) &&
     (param_2[2] <= param_2[5])) {
    uVar2 = FUN_50013530(&local_1c,param_1,&PTR_PTR_5004e668);
    if (uVar2 != 0) {
      return DAT_50051afc;
    }
    local_c = *param_2;
    local_8 = param_2[1];
    local_4 = param_2[2];
    local_18 = param_2[3];
    local_14 = param_2[4];
    local_10 = param_2[5];
    uVar1 = *(undefined4 *)(local_1c + 0x90);
    FUN_50015860(local_1c,&local_c,&local_18);
    *(undefined4 *)(local_1c + 0x90) = uVar1;
    return 0;
  }
  uVar2 = FUN_500134b0(0x88760316);
  return uVar2;
}


