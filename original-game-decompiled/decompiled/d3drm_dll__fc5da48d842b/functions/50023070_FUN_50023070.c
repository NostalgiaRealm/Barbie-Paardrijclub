
/* ==== FUN_50023070 @ 50023070 ==== 
 * signature: uint __stdcall FUN_50023070(int param_1, float param_2)
 * body: 50023070-500230fb
 */

uint FUN_50023070(int param_1,float param_2)

{
  uint uVar1;
  float10 fVar2;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f730);
  if (uVar1 != 0) {
    uVar1 = FUN_50031ae0(param_1,0x50023070,&DAT_5004f474);
    return uVar1;
  }
  fVar2 = (float10)fcos((float10)param_2 * (float10)0.5);
  *(float *)(local_4 + 0x50) = param_2;
  *(float *)(local_4 + 0x54) = (float)fVar2;
  if (*(float *)(local_4 + 0x50) < *(float *)(local_4 + 0x48)) {
    *(float *)(local_4 + 0x48) = *(float *)(local_4 + 0x50);
    *(undefined4 *)(local_4 + 0x4c) = *(undefined4 *)(local_4 + 0x54);
  }
  return 0;
}


