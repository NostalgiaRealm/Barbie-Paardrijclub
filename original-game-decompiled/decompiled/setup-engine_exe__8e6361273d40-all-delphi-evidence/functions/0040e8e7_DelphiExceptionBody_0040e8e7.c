
/* ==== DelphiExceptionBody_0040e8e7 @ 0040e8e7 ==== 
 * signature: undefined __register DelphiExceptionBody_0040e8e7(int param_1)
 * body: 0040e8e7-0040e90a
 * note: Name source: Original SEH class-dispatch table following referenced handler0040e8d6; bounded native reader00402fb8
 */

/* Name source: Original SEH class-dispatch table following referenced handler0040e8d6; bounded
   native reader00402fb8 */

void DelphiExceptionBody_0040e8e7(int param_1)

{
  char cVar1;
  int unaff_EBP;
  
  if (*(char *)(*(int *)(unaff_EBP + -0xc) + 0x4c) != '\0') {
    cVar1 = (**(code **)(**(int **)(unaff_EBP + -0xc) + 0xc))
                      (*(int **)(unaff_EBP + -0xc),*(undefined4 *)(param_1 + 4));
    if (cVar1 != '\0') goto LAB_0040e906;
  }
  FUN_004031bc();
LAB_0040e906:
                    /* WARNING: Subroutine does not return */
  FUN_00403210();
}


