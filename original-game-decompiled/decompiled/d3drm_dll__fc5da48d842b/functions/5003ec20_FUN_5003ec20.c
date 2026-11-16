
/* ==== FUN_5003ec20 @ 5003ec20 ==== 
 * signature: uint __stdcall FUN_5003ec20(int param_1, float * param_2)
 * body: 5003ec20-5003ecfc
 */

uint FUN_5003ec20(int param_1,float *param_2)

{
  BOOL BVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  float10 fVar4;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_5004c2a0;
  pcStack_10 = FUN_5003f910;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc0;
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_2,4);
  if (BVar1 == 0) {
    local_8 = 0xffffffff;
    uVar3 = FUN_50013530(&local_20,param_1,&PTR_PTR_5004fc28);
    uVar2 = DAT_50051afc;
    if ((uVar3 == 0) && (uVar2 = FUN_5003dc00(local_20), -1 < (int)uVar2)) {
      uVar2 = 0;
      if (DAT_5004fce4 == 0) {
        fVar4 = (float10)(uint)(*(int *)(local_20 + 0xc4) - *(int *)(local_20 + 0xb4)) /
                (float10)(uint)(*(int *)(local_20 + 0xb0) - *(int *)(local_20 + 0xb4));
      }
      else {
        uVar2 = 0;
        fVar4 = FUN_5003fd87();
      }
      *param_2 = (float)fVar4;
    }
  }
  else {
    uVar2 = FUN_500134b0(0x88760316);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


