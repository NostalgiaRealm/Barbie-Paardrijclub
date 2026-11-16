
/* ==== FUN_5003f080 @ 5003f080 ==== 
 * signature: uint __stdcall FUN_5003f080(int param_1, undefined4 * param_2)
 * body: 5003f080-5003f108
 */

uint FUN_5003f080(int param_1,undefined4 *param_2)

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
  puStack_c = &DAT_5004c2b0;
  pcStack_10 = FUN_5003f910;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffd0;
  uVar1 = FUN_50013530(&local_20,param_1,&PTR_PTR_5004fc28);
  uVar3 = DAT_50051afc;
  if (uVar1 == 0) {
    local_8 = 0;
    BVar2 = IsBadWritePtr(param_2,4);
    if (BVar2 == 0) {
      *param_2 = *(undefined4 *)(local_20 + 0x100);
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_500134b0(0x88760316);
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


