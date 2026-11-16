
/* ==== FUN_2bfa6f23 @ 2bfa6f23 ==== 
 * signature: undefined4 __stdcall FUN_2bfa6f23(void)
 * body: 2bfa6f23-2bfa6f45
 */

undefined4 FUN_2bfa6f23(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  piVar1 = (int *)FUN_2bfa9579();
  uVar2 = (**(code **)(*piVar1 + 0x70))
                    (*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + -0x14));
  *(undefined4 *)(unaff_EBP + -0x18) = uVar2;
  FUN_2bfa692b(*(int **)(unaff_EBP + -0x1c));
  return 0x2bfa6ef9;
}


