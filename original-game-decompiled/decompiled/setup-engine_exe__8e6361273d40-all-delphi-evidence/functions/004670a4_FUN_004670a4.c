
/* ==== FUN_004670a4 @ 004670a4 ==== 
 * signature: undefined __register FUN_004670a4(int param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 004670a4-004671c3
 */

void FUN_004670a4(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  int *in_stack_ffffffc4;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  int local_18;
  int local_14;
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_10 = (undefined4 *)0x0;
  local_14 = 0;
  local_18 = 0;
  puStack_28 = (undefined1 *)0x4670be;
  local_8 = param_1;
  FUN_004037ac(param_1);
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  FUN_0040383c(&local_8,1,6);
  FUN_00403518(&local_c,local_8);
  iVar2 = FUN_0042d8fc(0x7c,local_c);
  if (iVar2 == 0) {
    iVar2 = FUN_004035f8(local_c);
    iVar2 = iVar2 + 1;
  }
  FUN_004037fc(local_c,iVar2 + 1,0x7fffffff,&local_14);
  FUN_00403928(&local_c,iVar2 - 1);
  FUN_00403518((int *)&local_10,local_c);
  cVar1 = FUN_0042d7f8((int *)&local_10);
  if (cVar1 != '\0') {
    cVar1 = FUN_0042d7f8(&local_14);
    if (cVar1 != '\0') {
      FUN_00467f9c((int)local_10,*(int *)(param_4 + -4),*(int *)(param_4 + -8),&local_18);
      FUN_00403518((int *)&local_10,local_18);
      FUN_00467f9c(local_14,*(int *)(param_4 + -4),*(int *)(param_4 + -8),&local_18);
      FUN_00403518(&local_14,local_18);
      FUN_00466fa4(DAT_0047f16c,local_10,local_14,param_2);
      goto LAB_004671a9;
    }
  }
  param_2 = in_stack_ffffffc4;
  FUN_00468958(0x4671dc);
LAB_004671a9:
  *in_FS_OFFSET = param_2;
  FUN_004034a4(&local_18,5);
  return;
}


