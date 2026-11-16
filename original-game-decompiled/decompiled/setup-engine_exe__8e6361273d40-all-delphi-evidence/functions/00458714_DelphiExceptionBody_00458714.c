
/* ==== DelphiExceptionBody_00458714 @ 00458714 ==== 
 * signature: undefined __register DelphiExceptionBody_00458714(int * param_1)
 * body: 00458714-00458715
 * note: Name source: Original SEH class-dispatch table following referenced handler00458703; bounded native reader00402fb8
 */

/* Name source: Original SEH class-dispatch table following referenced handler00458703; bounded
   native reader00402fb8 */

void DelphiExceptionBody_00458714(int *param_1)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -0x61) = 0;
  uVar1 = FUN_00402c24(param_1,0x406760);
  if ((char)uVar1 == '\0') {
    (**(code **)(**(int **)(unaff_EBP + -8) + 4))(*(int **)(unaff_EBP + -8),param_1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00403210();
}


