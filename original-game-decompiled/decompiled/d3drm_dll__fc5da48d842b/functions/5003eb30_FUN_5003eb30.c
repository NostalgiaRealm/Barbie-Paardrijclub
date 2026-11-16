
/* ==== FUN_5003eb30 @ 5003eb30 ==== 
 * signature: uint __stdcall FUN_5003eb30(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 5003eb30-5003ebf7
 */

uint FUN_5003eb30(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  BOOL BVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_5004c290;
  pcStack_10 = FUN_5003f910;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffcc;
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_2,4);
  if (BVar1 == 0) {
    BVar1 = IsBadWritePtr(param_3,4);
    if (BVar1 == 0) {
      local_8 = 0xffffffff;
      uVar3 = FUN_50013530(&local_20,param_1,&PTR_PTR_5004fc28);
      uVar2 = DAT_50051afc;
      if ((uVar3 == 0) && (uVar2 = FUN_5003dc00(local_20), -1 < (int)uVar2)) {
        *param_2 = *(undefined4 *)(local_20 + 0xb4);
        *param_3 = *(undefined4 *)(local_20 + 0xb0);
        uVar2 = 0;
      }
    }
    else {
      uVar2 = FUN_500134b0(0x88760316);
    }
  }
  else {
    uVar2 = FUN_500134b0(0x88760316);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


