
/* ==== FUN_00442374 @ 00442374 ==== 
 * signature: undefined __register FUN_00442374(undefined4 param_1, int param_2)
 * body: 00442374-0044242a
 */

void FUN_00442374(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  char *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00403518((int *)&local_8,*(int *)(param_2 + 0x18));
  FUN_0040383c((int *)&local_8,1,5);
  if ((local_8 != (char *)0x0) && (*local_8 == '.')) {
    FUN_0040383c((int *)&local_8,1,1);
    iVar1 = FUN_004035f8((int)local_8);
    if (5 < iVar1) {
      *(code **)(param_2 + 0x14) = FUN_004420fc;
      puVar2 = (undefined4 *)FUN_004037c8((int *)&local_8);
      *(undefined4 *)(param_2 + 8) = *puVar2;
      FUN_0040383c((int *)&local_8,1,4);
      FUN_004034d4((int *)(param_2 + 0x18),(undefined4 *)local_8);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00442432;
  pcStack_1c = (code *)0x44242a;
  FUN_00403484((int *)&local_8);
  return;
}


