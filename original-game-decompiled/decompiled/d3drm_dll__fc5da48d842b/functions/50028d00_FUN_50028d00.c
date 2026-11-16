
/* ==== FUN_50028d00 @ 50028d00 ==== 
 * signature: float __cdecl FUN_50028d00(int * * * param_1, int param_2, int param_3)
 * body: 50028d00-50028e2f
 */

float __cdecl FUN_50028d00(int ***param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float local_50;
  int local_4c;
  int local_48;
  float local_44;
  int local_40;
  int local_3c;
  int local_38;
  
  local_44 = *(float *)(param_2 + 0x2b0);
  if ((*(float *)(param_2 + 0x2b0) < *(float *)(param_3 + 0xca)) ||
     (*(float *)(param_3 + 0xce) <= local_44)) {
    return 0.0;
  }
  if (((uint)param_1[0x3b] & 1) != 0) {
    local_50 = 0.0;
    pfVar3 = (float *)(param_2 + 0xf0);
    pfVar4 = &local_44;
    for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar4 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar4 = pfVar4 + 1;
    }
    FUN_50029310(param_1,param_2,param_3);
    iVar2 = FUN_50028e30(param_1,*(int ****)(param_3 + 0x2c));
    if (iVar2 != 0) {
      local_50 = 1.4013e-45;
    }
    pfVar3 = &local_44;
    pfVar4 = (float *)(param_2 + 0xf0);
    for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar4 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar4 = pfVar4 + 1;
    }
    return local_50;
  }
  iVar2 = *(int *)(param_3 + 0x34);
  iVar1 = *(int *)(param_3 + 0x38);
  local_4c = *(int *)(param_3 + 0x3c) + iVar2;
  local_48 = *(int *)(param_3 + 0x40) + iVar1;
  FUN_50028ba0((int)param_1,param_2,param_3,(int *)&local_44,&local_50);
  if ((((iVar2 <= local_3c) && ((int)local_44 < local_4c)) && (iVar1 <= local_38)) &&
     (local_40 < local_48)) {
    return 1.4013e-45;
  }
  return 0.0;
}


