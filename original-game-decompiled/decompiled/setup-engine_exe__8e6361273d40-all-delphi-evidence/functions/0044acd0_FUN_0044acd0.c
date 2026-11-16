
/* ==== FUN_0044acd0 @ 0044acd0 ==== 
 * signature: undefined __register FUN_0044acd0(int param_1, undefined2 param_2)
 * body: 0044acd0-0044ad53
 */

void FUN_0044acd0(int param_1,undefined2 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 extraout_var;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  char *local_10;
  int local_c;
  undefined2 local_6;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (char *)0x0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_6 = param_2;
  iVar2 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))();
  if (-1 < iVar2 + -1) {
    iVar4 = 0;
    local_c = iVar2;
    do {
      uVar3 = FUN_00449b74(param_1,iVar4);
      if ((char)uVar3 != '\0') {
        (**(code **)(**(int **)(param_1 + 0xfc) + 0xc))(*(int **)(param_1 + 0xfc),iVar4,&local_10);
        cVar1 = FUN_0041f9a4(CONCAT22(extraout_var,local_6),local_10);
        if (cVar1 != '\0') break;
      }
      iVar4 = iVar4 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0044ad5b;
  pcStack_24 = (code *)0x44ad53;
  FUN_00403484((int *)&local_10);
  return;
}


