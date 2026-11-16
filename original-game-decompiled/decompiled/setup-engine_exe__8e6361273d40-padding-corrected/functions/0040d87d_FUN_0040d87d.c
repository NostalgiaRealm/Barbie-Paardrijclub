
/* ==== FUN_0040d87d @ 0040d87d ==== 
 * signature: int __register FUN_0040d87d(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5, undefined4 param_6, undefined4 param_7)
 * body: 0040d87d-0040d87f
 */

int FUN_0040d87d(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)(param_1 + 8) = param_7;
  *(undefined4 *)(param_1 + 0xc) = param_6;
  FUN_004034d4((int *)(param_1 + 0x10),param_5);
  FUN_004034d4((int *)(param_1 + 0x14),param_4);
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


