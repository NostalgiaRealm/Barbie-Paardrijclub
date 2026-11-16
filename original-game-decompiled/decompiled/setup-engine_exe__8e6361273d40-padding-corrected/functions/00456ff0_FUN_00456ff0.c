
/* ==== FUN_00456ff0 @ 00456ff0 ==== 
 * signature: undefined __register FUN_00456ff0(int param_1, undefined4 param_2, BYTE * param_3, int param_4)
 * body: 00456ff0-0045709e
 */

void FUN_00456ff0(int param_1,undefined4 param_2,BYTE *param_3,int param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffcc;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (param_1 == -0x80000000) {
    FUN_00403518((int *)&local_8,0x4570b8);
  }
  else if (param_1 == -0x7fffffff) {
    puStack_18 = &stack0xfffffffc;
    FUN_00403518((int *)&local_8,0x4570d0);
  }
  else if ((undefined1 *)param_1 == &DAT_80000002) {
    puStack_18 = &stack0xfffffffc;
    FUN_00403518((int *)&local_8,0x4570e8);
  }
  else {
    puStack_18 = &stack0xfffffffc;
    if (param_1 != -0x7ffffffd) goto LAB_00457089;
    puStack_18 = &stack0xfffffffc;
    FUN_00403518((int *)&local_8,0x4570f8);
  }
  FUN_004036b8((int *)&local_8,3);
  in_stack_ffffffcc = 2;
  FUN_00456d28(4,local_8,param_3,2,param_4);
LAB_00457089:
  *in_FS_OFFSET = in_stack_ffffffcc;
  FUN_00403484((int *)&local_8);
  return;
}


