
/* ==== FUN_566715a0 @ 566715a0 ==== 
 * signature: int __stdcall FUN_566715a0(int param_1, undefined4 * param_2)
 * body: 566715a0-56671676
 */

int FUN_566715a0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680b30;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    iVar3 = -0x7789ff7e;
  }
  else if (param_2 == (undefined4 *)0x0) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x996) == 0) {
      FUN_5666e290(param_1);
      iVar3 = -0x7789fcfd;
    }
    else {
      piVar1 = (int *)(param_1 + 0x9c6);
      iVar2 = *(int *)(param_1 + 0x9c2);
      if (*(void **)(param_1 + 0x9ca) <= *(void **)(param_1 + 0x9c6)) {
        iVar3 = FUN_566716b0(*(void **)(param_1 + 0x9c6),param_1,0);
        if (iVar3 != 0) {
          FUN_5666e290(param_1);
          goto LAB_56671698;
        }
      }
      puVar4 = (undefined4 *)(iVar2 + *piVar1 * 0x20);
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *param_2;
        param_2 = param_2 + 1;
        puVar4 = puVar4 + 1;
      }
      *piVar1 = *piVar1 + 1;
      iVar3 = 0;
    }
  }
LAB_56671698:
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}


