
/* ==== FUN_00422e71 @ 00422e71 ==== 
 * signature: undefined __register FUN_00422e71(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00422e71-00422e94
 */

void FUN_00422e71(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  
  pcStack_8 = thunk_FUN_00402ef4;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  FUN_00402c84(*(int **)(unaff_EBP + -4),param_2,param_3);
  *in_FS_OFFSET = uStack_c;
  FUN_00422eac();
  return;
}


