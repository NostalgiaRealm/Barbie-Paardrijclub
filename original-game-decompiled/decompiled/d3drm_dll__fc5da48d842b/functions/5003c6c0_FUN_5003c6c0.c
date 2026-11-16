
/* ==== FUN_5003c6c0 @ 5003c6c0 ==== 
 * signature: undefined __stdcall FUN_5003c6c0(int param_1, int param_2, float * param_3)
 * body: 5003c6c0-5003c73e
 */

void FUN_5003c6c0(int param_1,int param_2,float *param_3)

{
  uint uVar1;
  int local_44;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  uVar1 = FUN_50013530(&local_44,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    FUN_50031ae0(param_1,0x5003c6c0,&DAT_5004fbfc);
    return;
  }
  D3DRMMatrixFromQuaternion(local_40,param_3);
  FUN_5003c740(param_1,param_2,local_20,local_1c,local_18,local_30,local_2c,local_28);
  return;
}


