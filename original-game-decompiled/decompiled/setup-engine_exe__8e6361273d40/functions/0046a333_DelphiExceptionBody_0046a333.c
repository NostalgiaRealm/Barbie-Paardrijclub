
/* ==== DelphiExceptionBody_0046a333 @ 0046a333 ==== 
 * signature: undefined __register DelphiExceptionBody_0046a333(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0046a333-0046a33e
 * note: Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table following referenced handler0046a322; bounded native reader00402fb8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table
   following referenced handler0046a322; bounded native reader00402fb8 */

void DelphiExceptionBody_0046a333(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  FUN_00468ef0(CONCAT31((int3)((uint)param_1 >> 8),0x8a),param_2,param_3);
  FUN_00403210();
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0046a364;
  uStack00000004 = 0x46a357;
  FUN_00404e24((undefined *)(unaff_EBP + -0x174));
  uStack00000004 = 0x46a35c;
  FUN_00402710();
  return;
}


