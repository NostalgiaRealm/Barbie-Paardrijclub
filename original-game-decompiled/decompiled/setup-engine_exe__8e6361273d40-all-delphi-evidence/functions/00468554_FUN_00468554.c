
/* ==== FUN_00468554 @ 00468554 ==== 
 * signature: undefined __register FUN_00468554(undefined * param_1, int * param_2)
 * body: 00468554-00468597
 */

void FUN_00468554(undefined *param_1,int *param_2)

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
  FUN_00425668(param_1,&local_8);
  (**(code **)(*param_2 + 0x2c))(param_2,local_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0046859f;
  pcStack_1c = (code *)0x468597;
  FUN_00403484(&local_8);
  return;
}


