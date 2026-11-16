
/* ==== FUN_004733d8 @ 004733d8 ==== 
 * signature: undefined __register FUN_004733d8(int * param_1, int * param_2)
 * body: 004733d8-0047344c
 */

void FUN_004733d8(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int local_1c [3];
  undefined4 *local_10;
  int *local_c;
  int *local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_30 = thunk_FUN_004030e8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_c = param_2;
  local_8 = param_1;
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      (**(code **)(*local_8 + 0xc))(local_8,iVar3,&local_10);
      puVar1 = local_10;
      FUN_004415a8(local_c,iVar3,local_1c);
      FUN_00434a60(local_1c,puVar1,extraout_ECX);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00473454;
  pcStack_30 = (code *)0x47344c;
  FUN_00403484((int *)&local_10);
  return;
}


