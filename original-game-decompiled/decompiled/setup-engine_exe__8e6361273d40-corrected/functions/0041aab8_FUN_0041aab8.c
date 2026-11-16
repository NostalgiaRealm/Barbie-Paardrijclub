
/* ==== FUN_0041aab8 @ 0041aab8 ==== 
 * signature: int __register FUN_0041aab8(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041aab8-0041aaee
 */

int FUN_0041aab8(int param_1,undefined4 param_2,undefined4 param_3)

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
  puVar1 = TResourceManager_AllocResource(DAT_0047e61c,&DAT_0047b52c);
  *(undefined4 **)(param_1 + 0xc) = puVar1;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


