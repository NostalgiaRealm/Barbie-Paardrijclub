
/* ==== FUN_5003e7b0 @ 5003e7b0 ==== 
 * signature: uint __stdcall FUN_5003e7b0(int param_1, undefined4 * param_2)
 * body: 5003e7b0-5003e871
 */

uint FUN_5003e7b0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  BOOL BVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_5004c270;
  pcStack_10 = FUN_5003f910;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffd0;
  uVar1 = FUN_50013530(&local_20,param_1,&PTR_PTR_5004fc28);
  uVar3 = DAT_50051afc;
  if (uVar1 == 0) {
    local_8 = 0;
    BVar2 = IsBadWritePtr(param_2,4);
    if (BVar2 == 0) {
      local_8 = 0xffffffff;
      uVar1 = FUN_50013530(&local_20,param_1,&PTR_PTR_5004fc28);
      uVar3 = DAT_50051afc;
      if (uVar1 == 0) {
        (**(code **)(**(int **)(local_20 + 0x9c) + 0x1c))
                  (*(int **)(local_20 + 0x9c),local_20 + 0xc4);
        *param_2 = *(undefined4 *)(local_20 + 0xc4);
        uVar3 = 0;
      }
    }
    else {
      uVar3 = FUN_500134b0(0x88760316);
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


