
/* ==== TZDecompressor.virtual_0 @ 004509e8 ==== 
 * signature: int __register TZDecompressor.virtual_0(int param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5)
 * body: 004509e8-00450a5b
 * note: Independently verified entry; input bytes unchanged. Evidence: TZDecompressor.virtual_0
 */

/* Independently verified entry; input bytes unchanged. Evidence: TZDecompressor.virtual_0 */

int TZDecompressor_virtual_0
              (int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  int local_8;
  
  local_8 = param_3;
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  TCustomDecompressor_virtual_0(param_1,0,param_3,param_4,param_5);
  FUN_00450434((undefined4 *)(param_1 + 0x10));
  *(int *)(param_1 + 0x10) = param_1 + 0x49;
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar1 = FUN_00450da4(param_1 + 0x10,(char *)DelphiKnownData_00450a5c,0x38);
  local_8 = 0;
  FUN_004503b0(iVar1,&local_8,0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


