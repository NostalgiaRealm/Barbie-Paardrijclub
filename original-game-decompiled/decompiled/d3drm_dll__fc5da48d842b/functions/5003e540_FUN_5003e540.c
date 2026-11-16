
/* ==== FUN_5003e540 @ 5003e540 ==== 
 * signature: uint __stdcall FUN_5003e540(int param_1, int * param_2)
 * body: 5003e540-5003e5c7
 */

uint FUN_5003e540(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *unaff_FS_OFFSET;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_5004c250;
  pcStack_10 = FUN_5003f910;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffd0;
  if (*param_2 == 0x20) {
    local_8 = 0xffffffff;
    uVar1 = FUN_50013530(&local_20,param_1,&PTR_PTR_5004fc28);
    uVar2 = DAT_50051afc;
    if (uVar1 == 0) {
      uVar2 = (**(code **)(**(int **)(local_20 + 0x9c) + 0x50))(*(int **)(local_20 + 0x9c),param_2);
      uVar2 = (-1 < (int)uVar2) - 1 & uVar2;
    }
  }
  else {
    uVar2 = 0x80070057;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


