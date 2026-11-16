
/* ==== FUN_0040e0f1 @ 0040e0f1 ==== 
 * signature: undefined __register FUN_0040e0f1(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040e0f1-0040e10e
 */

void FUN_0040e0f1(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = FUN_0040e03c((undefined4 *)(*(int *)(unaff_EBP + 8) + -0x10),param_2,param_3,
                       *(int *)(unaff_EBP + 8));
  if ((char)uVar1 == '\0') {
    FUN_004031bc();
  }
                    /* WARNING: Subroutine does not return */
  FUN_00403210();
}


