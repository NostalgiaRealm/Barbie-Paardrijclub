
/* ==== FUN_2bf703f3 @ 2bf703f3 ==== 
 * signature: undefined4 __stdcall FUN_2bf703f3(void)
 * body: 2bf703f3-2bf70415
 */

undefined4 FUN_2bf703f3(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  piVar1 = (int *)FUN_2bf732e8();
  uVar2 = (**(code **)(*piVar1 + 0x70))
                    (*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + -0x14));
  *(undefined4 *)(unaff_EBP + -0x18) = uVar2;
  FUN_2bf73349(*(int **)(unaff_EBP + -0x1c));
  return 0x2bf703c9;
}


