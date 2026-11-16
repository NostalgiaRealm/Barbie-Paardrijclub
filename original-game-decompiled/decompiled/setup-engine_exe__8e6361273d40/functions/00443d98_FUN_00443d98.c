
/* ==== FUN_00443d98 @ 00443d98 ==== 
 * signature: undefined __register FUN_00443d98(int param_1, int param_2, int param_3)
 * body: 00443d98-00443e1d
 */

void FUN_00443d98(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_3;
  piVar1 = FUN_00403c8c(0x14,(char *)(DelphiKnownData_004313f8 + 0x2ec));
  FUN_00431380(local_8,(int *)&local_c);
  FUN_004034d4(piVar1,local_c);
  uVar2 = FUN_00430e9c(*piVar1);
  piVar1[1] = uVar2;
  *(undefined1 *)(piVar1 + 2) = 1;
  iVar3 = FUN_004414ec(param_1,*(int *)(param_1 + 0x10),param_2);
  piVar1[3] = iVar3;
  FUN_00431134(*(int *)(param_1 + 0xc),piVar1);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00443e25;
  pcStack_20 = (code *)0x443e1d;
  FUN_00403484((int *)&local_c);
  return;
}


