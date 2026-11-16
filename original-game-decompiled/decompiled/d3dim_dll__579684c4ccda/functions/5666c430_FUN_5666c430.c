
/* ==== FUN_5666c430 @ 5666c430 ==== 
 * signature: undefined4 __stdcall FUN_5666c430(int param_1, int * param_2)
 * body: 5666c430-5666c574
 */

undefined4 FUN_5666c430(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  float10 fVar2;
  float10 fVar3;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  int local_64;
  int local_60;
  int local_5c;
  uint local_58;
  uint local_54;
  float local_50;
  int local_4c;
  float local_48;
  float local_44;
  uint local_38;
  undefined4 uStack_34;
  uint local_30;
  undefined4 uStack_2c;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566806c0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff90;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if ((param_2 == (int *)0x0) || (*param_2 != 0x2c)) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    local_64 = 0x2c;
    uVar1 = FUN_5666c5b0(param_1,&local_64);
    *param_2 = 0x2c;
    param_2[1] = local_60;
    param_2[2] = local_5c;
    param_2[3] = local_58;
    param_2[4] = local_54;
    param_2[9] = 0;
    local_38 = local_58;
    local_30 = local_54;
    param_2[10] = 0x3f800000;
    uStack_34 = 0;
    fVar2 = (float10)local_50 + (float10)local_48;
    if (DAT_5668519c == 0) {
      fVar3 = (float10)local_58 / (float10)local_48;
    }
    else {
      __adj_fdiv_m32((uint)local_48);
      fVar3 = extraout_ST0;
      fVar2 = extraout_ST1;
    }
    uStack_2c = 0;
    param_2[8] = local_4c;
    param_2[7] = (int)(float)fVar2;
    param_2[5] = (int)(float)fVar3;
    if (DAT_5668519c == 0) {
      fVar2 = (float10)local_30 / (float10)local_44;
    }
    else {
      __adj_fdiv_m32((uint)local_44);
      fVar2 = extraout_ST0_00;
    }
    param_2[6] = (int)(float)fVar2;
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


