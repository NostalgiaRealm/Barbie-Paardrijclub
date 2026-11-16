
/* ==== FUN_56671db0 @ 56671db0 ==== 
 * signature: undefined4 __stdcall FUN_56671db0(int param_1, undefined4 * param_2)
 * body: 56671db0-56671e4e
 */

undefined4 FUN_56671db0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680b80;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    uVar2 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x996) == 0) {
      EnterCriticalSection(DAT_56687464);
      piVar1 = *(int **)(param_1 + 0x28);
      if (piVar1 == (int *)0x0) {
        LeaveCriticalSection(DAT_56687464);
        uVar2 = 0x88760307;
      }
      else {
        (**(code **)(*piVar1 + 4))(piVar1);
        *param_2 = *(undefined4 *)(param_1 + 0x28);
        LeaveCriticalSection(DAT_56687464);
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0x88760302;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


