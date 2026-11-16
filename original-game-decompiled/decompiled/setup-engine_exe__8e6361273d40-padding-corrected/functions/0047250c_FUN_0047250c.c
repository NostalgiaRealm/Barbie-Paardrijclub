
/* ==== FUN_0047250c @ 0047250c ==== 
 * signature: undefined __register FUN_0047250c(undefined4 param_1, int param_2)
 * body: 0047250c-0047257a
 */

void FUN_0047250c(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  piVar1 = *(int **)(param_2 + 0xc);
  if (DAT_0047f234 == (undefined4 *)0x0) {
    TForm_set_Caption(piVar1,*(uint **)(param_2 + 0x15c));
  }
  else {
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_0042d548(*(int *)(param_2 + 0x15c),(int *)&local_8);
    FUN_00403600((int *)&local_8,DAT_0047f234);
    TForm_set_Caption(piVar1,local_8);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00472582;
  pcStack_1c = (code *)0x47257a;
  FUN_00403484((int *)&local_8);
  return;
}


