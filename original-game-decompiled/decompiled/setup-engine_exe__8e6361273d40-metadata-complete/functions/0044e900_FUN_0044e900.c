
/* ==== FUN_0044e900 @ 0044e900 ==== 
 * signature: undefined __register FUN_0044e900(int * param_1, undefined * param_2)
 * body: 0044e900-0044e970
 */

void FUN_0044e900(int *param_1,undefined *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00407920((undefined *)param_1[0x57]);
  FUN_0040274c(param_2);
  FUN_00402710();
  FUN_004078f8((int *)&local_8);
  FUN_004034d4(param_1 + 0x57,local_8);
  (**(code **)(*param_1 + 0x8c))();
  (**(code **)(*param_1 + 0x88))();
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0044e978;
  pcStack_1c = (code *)0x44e970;
  FUN_00403484((int *)&local_8);
  return;
}


