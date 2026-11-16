
/* ==== FUN_0045d838 @ 0045d838 ==== 
 * signature: undefined __register FUN_0045d838(int param_1, int * param_2, char param_3)
 * body: 0045d838-0045d8dc
 */

void FUN_0045d838(int param_1,int *param_2,char param_3)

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
  char local_d;
  int *local_c;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_d = param_3;
  local_c = param_2;
  local_8 = param_1;
  (**(code **)(*param_2 + 0x38))();
  iVar2 = (**(code **)(**(int **)(*(int *)(local_8 + 0x240) + 0xfc) + 0x10))();
  if (-1 < iVar2 + -1) {
    iVar4 = 0;
    do {
      bVar1 = FUN_0044ae3c(*(int *)(local_8 + 0x240),iVar4);
      if (bVar1) {
        piVar3 = (int *)FUN_0044aecc(*(int *)(local_8 + 0x240),iVar4);
        FUN_0045d78c(piVar3,local_d,&local_14,(int)&stack0xfffffffc);
        (**(code **)(*local_c + 0x2c))(local_c,local_14);
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0045d8e4;
  pcStack_28 = (code *)0x45d8dc;
  FUN_00403484(&local_14);
  return;
}


