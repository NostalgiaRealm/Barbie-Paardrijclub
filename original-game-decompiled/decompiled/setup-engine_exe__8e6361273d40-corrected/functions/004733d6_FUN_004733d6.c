
/* ==== FUN_004733d6 @ 004733d6 ==== 
 * signature: undefined __register FUN_004733d6(int * param_1, int * param_2)
 * body: 004733d6-004733d7
 */

void FUN_004733d6(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int aiStack_1c [3];
  undefined4 *puStack_10;
  int *piStack_c;
  int *piStack_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  puStack_10 = (undefined4 *)0x0;
  pcStack_30 = thunk_FUN_004030e8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  piStack_c = param_2;
  piStack_8 = param_1;
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      (**(code **)(*piStack_8 + 0xc))(piStack_8,iVar3,&puStack_10);
      puVar1 = puStack_10;
      FUN_004415a8(piStack_c,iVar3,aiStack_1c);
      FUN_00434a60(aiStack_1c,puVar1,extraout_ECX);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00473454;
  pcStack_30 = (code *)0x47344c;
  FUN_00403484((int *)&puStack_10);
  return;
}


