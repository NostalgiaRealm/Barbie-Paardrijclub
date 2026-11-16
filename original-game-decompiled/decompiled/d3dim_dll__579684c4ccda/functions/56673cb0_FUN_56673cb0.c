
/* ==== FUN_56673cb0 @ 56673cb0 ==== 
 * signature: undefined4 __stdcall FUN_56673cb0(int param_1, undefined4 * param_2)
 * body: 56673cb0-56673dc5
 */

undefined4 FUN_56673cb0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680c58;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    uVar1 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x996) == 0) {
      EnterCriticalSection(DAT_56687464);
      if (*(int *)(param_1 + 0x972) == 0) {
        iVar2 = *(int *)(**(int **)(param_1 + 0x54c) + 0x5c) + 0x1c4;
        param_2[1] = *(undefined4 *)(**(int **)(param_1 + 0x54c) + 0xf0);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x96a) + 0x150;
        param_2[1] = *(undefined4 *)(*(int *)(param_1 + 0x96a) + 0x134);
      }
      if ((param_2[1] & 0x80000000) == 0) {
        *param_2 = 0;
      }
      else {
        *param_2 = 2;
        param_2[1] = param_2[1] & 0x7fffffff;
        param_2[2] = (float)*(int *)(iVar2 + 0x24) * 1.5258789e-05;
        param_2[4] = (float)*(int *)(iVar2 + 0x28) * 1.5258789e-05;
        param_2[3] = (float)*(int *)(iVar2 + 0x2c) * 1.5258789e-05;
        param_2[5] = (float)*(int *)(iVar2 + 0x30) * 1.5258789e-05;
      }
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


