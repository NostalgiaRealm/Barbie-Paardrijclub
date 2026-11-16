
/* ==== FUN_00431134 @ 00431134 ==== 
 * signature: undefined4 __register FUN_00431134(int param_1, undefined4 param_2)
 * body: 00431134-0043117a
 */

undefined4 FUN_00431134(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(uint *)(param_1 + 8) <= *(uint *)(param_1 + 0xc)) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x20;
    FUN_00402680((int *)(param_1 + 4),*(int *)(param_1 + 8) << 2);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0xc) * 4) = param_2;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  if (0x200 < *(int *)(param_1 + 0x10)) {
    FUN_004310d4(param_1);
  }
  return uVar1;
}


