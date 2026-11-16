
/* ==== FUN_5003f380 @ 5003f380 ==== 
 * signature: uint __stdcall FUN_5003f380(int param_1, undefined4 * param_2)
 * body: 5003f380-5003f44b
 */

uint FUN_5003f380(int param_1,undefined4 *param_2)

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
  puStack_c = &DAT_5004c2c0;
  pcStack_10 = FUN_5003f910;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffd0;
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_2,0x18);
  if (BVar1 == 0) {
    local_8 = 0xffffffff;
    uVar3 = FUN_50013530(&local_20,param_1,&PTR_PTR_5004fc28);
    uVar2 = DAT_50051afc;
    if ((uVar3 == 0) && (uVar2 = FUN_5003dc00(local_20), -1 < (int)uVar2)) {
      *param_2 = *(undefined4 *)(local_20 + 0xe8);
      param_2[1] = *(undefined4 *)(local_20 + 0xec);
      param_2[2] = *(undefined4 *)(local_20 + 0xf0);
      param_2[3] = *(undefined4 *)(local_20 + 0xf4);
      param_2[4] = *(undefined4 *)(local_20 + 0xf8);
      param_2[5] = *(undefined4 *)(local_20 + 0xfc);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = FUN_500134b0(0x88760316);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


