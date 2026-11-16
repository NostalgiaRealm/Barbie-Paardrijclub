
/* ==== FUN_56673b40 @ 56673b40 ==== 
 * signature: undefined4 __stdcall FUN_56673b40(int param_1, uint * param_2)
 * body: 56673b40-56673c79
 */

undefined4 FUN_56673b40(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar4;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680c48;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    uVar2 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x996) == 0) {
      EnterCriticalSection(DAT_56687464);
      if (*(int *)(param_1 + 0x972) == 0) {
        iVar1 = **(int **)(param_1 + 0x54c);
        iVar3 = *(int *)(iVar1 + 0x5c) + 0x1c4;
        if ((*param_2 & 1) != 0) {
          *(uint *)(iVar1 + 0xf0) = param_2[1];
        }
        *(uint *)(iVar1 + 0xf0) = *(uint *)(iVar1 + 0xf0) | 0x80000000;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x96a) + 0x150;
        if ((*param_2 & 1) != 0) {
          *(uint *)(*(int *)(param_1 + 0x96a) + 0x134) = param_2[1];
        }
        *(uint *)(*(int *)(param_1 + 0x96a) + 0x134) =
             *(uint *)(*(int *)(param_1 + 0x96a) + 0x134) | 0x80000000;
      }
      if ((*param_2 & 6) != 0) {
        lVar4 = __ftol();
        *(int *)(iVar3 + 0x24) = (int)lVar4;
        lVar4 = __ftol();
        *(int *)(iVar3 + 0x28) = (int)lVar4;
        lVar4 = __ftol();
        *(int *)(iVar3 + 0x2c) = (int)lVar4;
        lVar4 = __ftol();
        *(int *)(iVar3 + 0x30) = (int)lVar4;
      }
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0;
    }
    else {
      uVar2 = 0x88760302;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


