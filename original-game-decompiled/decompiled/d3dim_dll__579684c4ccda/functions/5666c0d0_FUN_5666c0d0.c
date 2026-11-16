
/* ==== FUN_5666c0d0 @ 5666c0d0 ==== 
 * signature: int __stdcall FUN_5666c0d0(int param_1, int * param_2)
 * body: 5666c0d0-5666c235
 */

int FUN_5666c0d0(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int extraout_ECX;
  int extraout_ECX_00;
  int *extraout_EDX;
  int *extraout_EDX_00;
  undefined4 *unaff_FS_OFFSET;
  float10 fVar2;
  float10 fVar3;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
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
  puStack_c = &DAT_566806a0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff90;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else if ((param_2 == (int *)0x0) || (*param_2 != 0x2c)) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7ff8ffa9;
  }
  else {
    local_8 = 0xffffffff;
    if (((param_2[5] & 0x7fffffffU) == 0) || ((param_2[6] & 0x7fffffffU) == 0)) {
      local_48 = 0.0;
      local_44 = 0.0;
    }
    else {
      local_38 = param_2[3];
      local_30 = param_2[4];
      uStack_34 = 0;
      uStack_2c = 0;
      fVar2 = (float10)local_30;
      if (DAT_5668519c == 0) {
        fVar3 = (float10)local_38 / (float10)(float)param_2[5];
      }
      else {
        __adj_fdiv_m32(param_2[5]);
        param_1 = extraout_ECX;
        param_2 = extraout_EDX;
        fVar3 = extraout_ST0;
        fVar2 = extraout_ST1;
      }
      local_48 = (float)fVar3;
      if (DAT_5668519c == 0) {
        fVar2 = fVar2 / (float10)(float)param_2[6];
      }
      else {
        __adj_fdiv_m32(param_2[6]);
        param_1 = extraout_ECX_00;
        param_2 = extraout_EDX_00;
        fVar2 = extraout_ST0_00;
      }
      local_44 = (float)fVar2;
    }
    local_60 = param_2[1];
    local_5c = param_2[2];
    local_58 = param_2[3];
    local_50 = local_48 * -0.5;
    local_54 = param_2[4];
    local_4c = local_44 * 0.5;
    local_64 = 0x2c;
    local_40 = 0;
    local_3c = 0x3f800000;
    iVar1 = FUN_5666c270(param_1,&local_64);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


