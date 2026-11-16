
/* ==== FUN_50019e30 @ 50019e30 ==== 
 * signature: undefined4 __stdcall FUN_50019e30(int param_1, float param_2, float param_3, float param_4)
 * body: 50019e30-50019ebb
 */

undefined4 FUN_50019e30(int param_1,float param_2,float param_3,float param_4)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e760);
  if (uVar1 == 0) {
    iVar3 = *(int *)(local_4 + 0xac);
    pfVar2 = *(float **)(local_4 + 0xb4);
    if (iVar3 != 0) {
      while( true ) {
        iVar3 = iVar3 + -1;
        *pfVar2 = *pfVar2 + param_2;
        pfVar2[1] = pfVar2[1] + param_3;
        if (iVar3 == 0) break;
        pfVar2[2] = pfVar2[2] + param_4;
        pfVar2 = pfVar2 + 9;
      }
      pfVar2[2] = pfVar2[2] + param_4;
    }
    *(uint *)(local_4 + 0x98) = *(uint *)(local_4 + 0x98) | 1;
    *(int *)(local_4 + 0xdc) = *(int *)(local_4 + 0xdc) + 1;
    return 0;
  }
  return DAT_50051afc;
}


