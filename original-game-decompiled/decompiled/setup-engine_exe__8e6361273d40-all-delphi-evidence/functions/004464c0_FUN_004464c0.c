
/* ==== FUN_004464c0 @ 004464c0 ==== 
 * signature: undefined __register FUN_004464c0(int * param_1, int * param_2, undefined4 param_3)
 * body: 004464c0-0044650f
 */

void FUN_004464c0(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_c;
  undefined4 local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_3;
  (**(code **)(*param_1 + 0xc))(param_1,param_3,&local_c);
  FUN_004034d4(param_2,local_c);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00446517;
  pcStack_20 = (code *)0x44650f;
  FUN_00403484((int *)&local_c);
  return;
}


