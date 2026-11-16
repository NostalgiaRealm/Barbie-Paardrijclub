
/* ==== FUN_5001bd60 @ 5001bd60 ==== 
 * signature: undefined __stdcall FUN_5001bd60(int param_1, uint param_2, uint param_3, uint param_4, int param_5, uint * param_6)
 * body: 5001bd60-5001bdea
 */

void FUN_5001bd60(int param_1,uint param_2,uint param_3,uint param_4,int param_5,uint *param_6)

{
  uint uVar1;
  uint uVar2;
  int local_8;
  uint local_4;
  
  if (((param_2 == 0) || (param_3 == 0)) || (param_5 == 0)) {
    uVar2 = 0x88760316;
  }
  else {
    uVar1 = FUN_50013530(&local_8,param_1,&PTR_PTR_5004ded0);
    uVar2 = DAT_50051afc;
    if (uVar1 == 0) {
      if (param_6 == (uint *)0x0) {
        param_6 = &local_4;
      }
      uVar2 = FUN_5000d680((uint *)(local_8 + 0x9c),param_2,param_3,param_4,param_5,param_6);
    }
  }
  if ((uVar2 != 0) && (param_6 != (uint *)0x0)) {
    *param_6 = 0;
  }
  return;
}


