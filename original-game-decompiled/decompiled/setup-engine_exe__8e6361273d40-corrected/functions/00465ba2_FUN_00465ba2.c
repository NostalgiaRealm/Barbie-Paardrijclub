
/* ==== FUN_00465ba2 @ 00465ba2 ==== 
 * signature: undefined __register FUN_00465ba2(undefined4 * param_1, int * param_2, int param_3, int param_4)
 * body: 00465ba2-00465ba3
 */

void FUN_00465ba2(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *puStack_14;
  uint uStack_10;
  int iStack_c;
  int *piStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  puStack_14 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  iVar3 = param_4;
  pcVar1 = (code *)&stack0xfffffffc;
  iStack_c = param_3;
  piStack_8 = param_2;
  if (0 < param_4) {
    do {
      FUN_00450630(param_1,&uStack_10,4);
      FUN_00403564((int *)&puStack_14,(undefined4 *)0x0,uStack_10);
      if (uStack_10 != 0) {
        puVar2 = (undefined4 *)FUN_004037c8((int *)&puStack_14);
        FUN_00450630(param_1,puVar2,uStack_10);
      }
      FUN_004034d4(param_2,puStack_14);
      param_2 = param_2 + 1;
      iVar3 = iVar3 + -1;
      pcVar1 = pcStack_24;
    } while (iVar3 != 0);
  }
  pcStack_24 = pcVar1;
  FUN_00450630(param_1,param_2,iStack_c + param_4 * -4);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00465c49;
  pcStack_28 = (code *)0x465c41;
  FUN_00403484((int *)&puStack_14);
  return;
}


