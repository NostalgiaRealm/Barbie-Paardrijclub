
/* ==== FUN_0042cfc8 @ 0042cfc8 ==== 
 * signature: undefined __register FUN_0042cfc8(undefined * param_1, undefined * param_2, undefined4 param_3, undefined * param_4)
 * body: 0042cfc8-0042d048
 */

void FUN_0042cfc8(undefined *param_1,undefined *param_2,undefined4 param_3,undefined *param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_14;
  byte *local_10;
  undefined4 local_c;
  undefined *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_10 = (byte *)0x0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_c = param_3;
  local_8 = param_2;
  FUN_0042cf24(param_1,param_2,(undefined *)0x0,(int *)&local_10,param_4);
  if (local_10 != (byte *)0x0) {
    FUN_00402a20(local_10,&local_14);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0042d050;
  pcStack_28 = (code *)0x42d048;
  FUN_00403484((int *)&local_10);
  return;
}


