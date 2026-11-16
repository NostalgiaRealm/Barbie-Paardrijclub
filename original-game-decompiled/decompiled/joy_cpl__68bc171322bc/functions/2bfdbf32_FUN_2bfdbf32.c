
/* ==== FUN_2bfdbf32 @ 2bfdbf32 ==== 
 * signature: undefined4 __stdcall FUN_2bfdbf32(void)
 * body: 2bfdbf32-2bfdbf54
 */

undefined4 FUN_2bfdbf32(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  piVar1 = (int *)FUN_2bfdf08c();
  uVar2 = (**(code **)(*piVar1 + 0x70))
                    (*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + -0x14));
  *(undefined4 *)(unaff_EBP + -0x18) = uVar2;
  FUN_2bfdeee6(*(int **)(unaff_EBP + -0x1c));
  return 0x2bfdbf08;
}


