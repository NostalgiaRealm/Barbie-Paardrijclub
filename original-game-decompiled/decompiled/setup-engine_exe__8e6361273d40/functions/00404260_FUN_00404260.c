
/* ==== FUN_00404260 @ 00404260 ==== 
 * signature: undefined __register FUN_00404260(VARIANTARG * param_1, byte * param_2)
 * body: 00404260-004042a3
 */

void FUN_00404260(VARIANTARG *param_1,byte *param_2)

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
  FUN_004035a4((int *)&local_8,param_2);
  FUN_004042b4(param_1,local_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004042ab;
  pcStack_1c = (code *)0x4042a3;
  FUN_00403484((int *)&local_8);
  return;
}


