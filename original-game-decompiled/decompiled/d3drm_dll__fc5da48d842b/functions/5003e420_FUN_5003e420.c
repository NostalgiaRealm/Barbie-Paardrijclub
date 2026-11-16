
/* ==== FUN_5003e420 @ 5003e420 ==== 
 * signature: undefined4 __cdecl FUN_5003e420(float * param_1, int param_2, float * param_3, float * param_4)
 * body: 5003e420-5003e4c4
 */

undefined4 __cdecl FUN_5003e420(float *param_1,int param_2,float *param_3,float *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_EBP;
  undefined1 local_1c [4];
  float local_18 [3];
  float local_c [3];
  
  piVar1 = (int *)param_1[0x27];
  iVar2 = FUN_5003dc00((int)param_1);
  if (iVar2 < 0) {
    return 0;
  }
  FUN_500126d0(local_18,param_3,(undefined4 *)(param_2 + 0xf0));
  FUN_500125d0(local_c,param_3 + 3,(undefined4 *)(param_2 + 0xf0));
  D3DRMVectorNormalize(local_18);
  (**(code **)(*piVar1 + 0x4c))(piVar1,local_18,param_4,local_1c);
  *param_1 = *param_4 * *param_3 + param_3[3];
  param_1[1] = param_3[1] * *param_4 + param_3[4];
  param_1[2] = param_3[2] * *param_4 + param_3[5];
  return unaff_EBP;
}


