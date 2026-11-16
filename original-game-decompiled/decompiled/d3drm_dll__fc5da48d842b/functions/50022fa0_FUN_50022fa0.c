
/* ==== FUN_50022fa0 @ 50022fa0 ==== 
 * signature: uint __stdcall FUN_50022fa0(int param_1, float param_2)
 * body: 50022fa0-5002302b
 */

uint FUN_50022fa0(int param_1,float param_2)

{
  uint uVar1;
  float10 fVar2;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f730);
  if (uVar1 != 0) {
    uVar1 = FUN_50031ae0(param_1,0x50022fa0,&DAT_5004f474);
    return uVar1;
  }
  fVar2 = (float10)fcos((float10)param_2 * (float10)0.5);
  *(float *)(local_4 + 0x48) = param_2;
  *(float *)(local_4 + 0x4c) = (float)fVar2;
  if (*(float *)(local_4 + 0x50) < *(float *)(local_4 + 0x48)) {
    *(float *)(local_4 + 0x50) = *(float *)(local_4 + 0x48);
    *(undefined4 *)(local_4 + 0x54) = *(undefined4 *)(local_4 + 0x4c);
  }
  return 0;
}


