
/* ==== FUN_00479858 @ 00479858 ==== 
 * signature: undefined __register FUN_00479858(int param_1, byte * param_2)
 * body: 00479858-004798a4
 */

void FUN_00479858(int param_1,byte *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00406d68(param_2,&local_8);
  FUN_0043c0fc(*(int *)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004798ac;
  pcStack_1c = (code *)0x4798a4;
  FUN_00403484(&local_8);
  return;
}


