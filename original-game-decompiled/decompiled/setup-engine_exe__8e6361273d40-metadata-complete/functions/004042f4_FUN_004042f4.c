
/* ==== FUN_004042f4 @ 004042f4 ==== 
 * signature: undefined __register FUN_004042f4(VARIANTARG * param_1, VARIANTARG * param_2)
 * body: 004042f4-00404355
 */

void FUN_004042f4(VARIANTARG *param_1,VARIANTARG *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_c;
  undefined4 *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_004041a4((int *)&local_8,param_1);
  FUN_004041a4((int *)&local_c,param_2);
  FUN_00403600((int *)&local_8,local_c);
  FUN_004042b4(param_1,local_8);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040435d;
  pcStack_20 = (code *)0x404355;
  FUN_004034a4((int *)&local_c,2);
  return;
}


