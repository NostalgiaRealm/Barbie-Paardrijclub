
/* ==== FUN_50023ce0 @ 50023ce0 ==== 
 * signature: undefined __cdecl FUN_50023ce0(int param_1, int * param_2)
 * body: 50023ce0-50023db6
 */

void __cdecl FUN_50023ce0(int param_1,int *param_2)

{
  float10 fVar1;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar2;
  float10 extraout_ST0_02;
  float10 extraout_ST1;
  int *piVar3;
  int local_44;
  float local_40;
  float local_2c;
  float local_10;
  float local_c;
  
  FUN_50023c00(param_1,&local_44);
  FUN_50011150(param_2);
  if (DAT_5004fce4 == 0) {
    fVar1 = (float10)1.0 / (float10)local_40;
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    fVar1 = extraout_ST0;
  }
  param_2[1] = (int)(float)fVar1;
  if (DAT_5004fce4 == 0) {
    fVar1 = (float10)1.0 / (float10)local_2c;
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    fVar1 = extraout_ST0_00;
  }
  param_2[6] = (int)(float)fVar1;
  if (DAT_5004fce4 == 0) {
    fVar1 = (float10)local_10 / (float10)local_40;
  }
  else {
    __adj_fdiv_m32((uint)local_40);
    fVar1 = extraout_ST0_01;
  }
  *param_2 = 2;
  piVar3 = &local_44;
  fVar1 = -fVar1;
  if (DAT_5004fce4 == 0) {
    fVar2 = (float10)local_c / (float10)local_2c;
  }
  else {
    __adj_fdiv_m32((uint)local_2c);
    fVar2 = extraout_ST0_02;
    fVar1 = extraout_ST1;
  }
  param_2[0xd] = (int)(float)fVar1;
  param_2[0xe] = (int)(float)-fVar2;
  FUN_50023dc0(param_1,piVar3);
  FUN_50011440(param_2,param_2,&local_44);
  return;
}


