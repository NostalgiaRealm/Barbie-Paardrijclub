
/* ==== FUN_0041a5b8 @ 0041a5b8 ==== 
 * signature: int __register FUN_0041a5b8(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041a5b8-0041a5fd
 */

int FUN_0041a5b8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_2 = extraout_EDX;
  }
  puVar1 = TResourceManager_AllocResource(DAT_0047e614,(byte *)&DAT_0047b4e0);
  *(undefined4 **)(param_1 + 0xc) = puVar1;
  *(undefined4 *)(param_1 + 0x10) = 0x80000008;
  *(undefined4 *)(param_1 + 0x14) = DAT_0047e600;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


