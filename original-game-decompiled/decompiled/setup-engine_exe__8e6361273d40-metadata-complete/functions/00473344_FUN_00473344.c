
/* ==== FUN_00473344 @ 00473344 ==== 
 * signature: undefined __register FUN_00473344(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00473344-004733c5
 */

void FUN_00473344(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int local_18 [3];
  int local_c;
  int *local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_8 = (int *)FUN_00402bb4(0x40ac50,1,param_3);
  iVar1 = FUN_004358b0(*(int *)*param_1,param_1[1]);
  if (-1 < iVar1 + -1) {
    iVar2 = 0;
    do {
      FUN_004415a8(param_1,iVar2,local_18);
      FUN_00434a48(local_18,&local_c);
      FUN_0040bf4c(local_8);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_004733cd;
  pcStack_2c = (code *)0x4733c5;
  FUN_00403484(&local_c);
  return;
}


