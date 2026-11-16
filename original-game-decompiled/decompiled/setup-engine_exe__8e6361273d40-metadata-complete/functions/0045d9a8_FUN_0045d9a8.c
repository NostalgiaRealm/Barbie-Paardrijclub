
/* ==== FUN_0045d9a8 @ 0045d9a8 ==== 
 * signature: undefined __register FUN_0045d9a8(int param_1, int * param_2, char param_3)
 * body: 0045d9a8-0045da56
 */

void FUN_0045d9a8(int param_1,int *param_2,char param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_14;
  int local_10;
  char local_9;
  int *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_9 = param_3;
  local_8 = param_2;
  (**(code **)(*param_2 + 0x38))();
  iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x298) + 0xfc) + 0x10))();
  if (-1 < iVar2 + -1) {
    iVar4 = 0;
    local_10 = iVar2;
    do {
      bVar1 = FUN_0044ae3c(*(int *)(param_1 + 0x298),iVar4);
      if (bVar1) {
        iVar2 = FUN_0044aecc(*(int *)(param_1 + 0x298),iVar4);
        if (iVar2 != 0) {
          piVar3 = (int *)FUN_0044aecc(*(int *)(param_1 + 0x298),iVar4);
          FUN_0045d8f0(piVar3,local_9,&local_14,(int)&stack0xfffffffc);
          (**(code **)(*local_8 + 0x2c))(local_8,local_14);
        }
      }
      iVar4 = iVar4 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0045da5e;
  pcStack_28 = (code *)0x45da56;
  FUN_00403484(&local_14);
  return;
}


