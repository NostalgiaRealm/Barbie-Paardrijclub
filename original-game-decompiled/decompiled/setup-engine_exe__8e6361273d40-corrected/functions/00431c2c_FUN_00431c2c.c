
/* ==== FUN_00431c2c @ 00431c2c ==== 
 * signature: undefined __register FUN_00431c2c(undefined4 * param_1, int param_2, int * param_3)
 * body: 00431c2c-00431c94
 */

void FUN_00431c2c(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_c = (undefined4 *)0x0;
  pcStack_1c = (code *)0x431c49;
  local_8 = param_1;
  FUN_004037ac((int)param_1);
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  iVar1 = FUN_004035f8((int)local_8);
  FUN_004039b0(0x20,param_2 - iVar1,(int *)&local_c);
  FUN_00403644(param_3,local_8,local_c);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00431c9c;
  pcStack_20 = (code *)0x431c94;
  FUN_004034a4((int *)&local_c,2);
  return;
}


