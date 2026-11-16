
/* ==== FUN_00404664 @ 00404664 ==== 
 * signature: undefined __register FUN_00404664(VARIANTARG * param_1, VARIANTARG * param_2)
 * body: 00404664-004046bd
 */

void FUN_00404664(VARIANTARG *param_1,VARIANTARG *param_2)

{
  char *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  char *local_c;
  char *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  local_c = (char *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_004041a4((int *)&local_8,param_2);
  pcVar1 = local_8;
  FUN_004041a4((int *)&local_c,param_1);
  FUN_00404634(local_c,pcVar1);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004046c5;
  pcStack_20 = (code *)0x4046bd;
  FUN_004034a4((int *)&local_c,2);
  return;
}


