
/* ==== FUN_50019c90 @ 50019c90 ==== 
 * signature: undefined4 __stdcall FUN_50019c90(int param_1, float param_2, float param_3, float param_4)
 * body: 50019c90-50019e29
 */

undefined4 FUN_50019c90(int param_1,float param_2,float param_3,float param_4)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_c [3];
  
  uVar1 = FUN_50013530(local_c,param_1,&PTR_PTR_5004e760);
  if (uVar1 == 0) {
    iVar3 = 1;
    if ((int)param_2 < 1) {
      iVar3 = -1;
    }
    iVar4 = 1;
    if ((int)param_3 < 1) {
      iVar4 = -1;
    }
    iVar5 = 1;
    if ((int)param_4 < 1) {
      iVar5 = -1;
    }
    iVar6 = *(int *)(local_c[0] + 0xac);
    pfVar2 = *(float **)(local_c[0] + 0xb4);
    if (iVar6 != 0) {
      while( true ) {
        iVar6 = iVar6 + -1;
        *pfVar2 = *pfVar2 * param_2;
        pfVar2[1] = pfVar2[1] * param_3;
        if (iVar6 == 0) break;
        pfVar2[2] = pfVar2[2] * param_4;
        pfVar2 = pfVar2 + 9;
      }
      pfVar2[2] = pfVar2[2] * param_4;
    }
    iVar6 = *(int *)(local_c[0] + 0xc4);
    if (iVar6 != 0) {
      pfVar2 = *(float **)(local_c[0] + 0xcc);
      while( true ) {
        iVar6 = iVar6 + -1;
        *pfVar2 = *pfVar2 * (float)iVar3;
        pfVar2[1] = pfVar2[1] * (float)iVar4;
        if (iVar6 == 0) break;
        pfVar2[2] = pfVar2[2] * (float)iVar5;
        pfVar2 = pfVar2 + 3;
      }
      pfVar2[2] = pfVar2[2] * (float)iVar5;
    }
    iVar6 = *(int *)(local_c[0] + 0xb8);
    if (iVar6 != 0) {
      pfVar2 = *(float **)(local_c[0] + 0xc0);
      while( true ) {
        iVar6 = iVar6 + -1;
        *pfVar2 = *pfVar2 * (float)iVar3;
        pfVar2[1] = pfVar2[1] * (float)iVar4;
        if (iVar6 == 0) break;
        pfVar2[2] = pfVar2[2] * (float)iVar5;
        pfVar2 = pfVar2 + 0x16;
      }
      pfVar2[2] = pfVar2[2] * (float)iVar5;
    }
    *(uint *)(local_c[0] + 0x98) = *(uint *)(local_c[0] + 0x98) | 1;
    *(int *)(local_c[0] + 0xdc) = *(int *)(local_c[0] + 0xdc) + 1;
    return 0;
  }
  return DAT_50051afc;
}


