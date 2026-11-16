
/* ==== FUN_00479986 @ 00479986 ==== 
 * signature: undefined __register FUN_00479986(undefined4 param_1, undefined4 param_2)
 * body: 00479986-004799ab
 */

void FUN_00479986(undefined4 param_1,undefined4 param_2)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  if (*(char *)(unaff_EBP + 8) != '\0') {
    FUN_004792c8(*(undefined4 *)(unaff_EBP + -4),CONCAT31((int3)((uint)param_2 >> 8),0x11));
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_004799b3;
  uStack00000004 = 0x4799ab;
  FUN_00403484((int *)(unaff_EBP + -0xc));
  return;
}


