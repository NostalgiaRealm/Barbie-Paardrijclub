
/* ==== FUN_0044634e @ 0044634e ==== 
 * signature: undefined __register FUN_0044634e(int * param_1, int * param_2)
 * body: 0044634e-0044634f
 */

void FUN_0044634e(int *param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(*param_1 + 0x18))(param_1,&puStack_8);
  FUN_004034d4(param_2,puStack_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0044639b;
  pcStack_1c = (code *)0x446393;
  FUN_00403484((int *)&puStack_8);
  return;
}


