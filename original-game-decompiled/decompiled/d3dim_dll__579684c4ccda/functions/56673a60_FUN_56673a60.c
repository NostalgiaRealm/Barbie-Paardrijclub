
/* ==== FUN_56673a60 @ 56673a60 ==== 
 * signature: undefined4 __stdcall FUN_56673a60(int param_1, undefined4 * param_2)
 * body: 56673a60-56673b14
 */

undefined4 FUN_56673a60(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680c38;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    uVar1 = 0x88760082;
  }
  else if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x996) == 0) {
      EnterCriticalSection(DAT_56687464);
      if (*(int *)(param_1 + 0x972) == 0) {
        *param_2 = *(undefined4 *)(**(int **)(param_1 + 0x54c) + 0x28);
      }
      else {
        *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x972) + 0x28);
      }
      (**(code **)(*(int *)*param_2 + 4))((int *)*param_2);
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0;
    }
    else {
      uVar1 = 0x88760302;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


