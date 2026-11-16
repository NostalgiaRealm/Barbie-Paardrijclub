
/* ==== FUN_2bf75729 @ 2bf75729 ==== 
 * signature: undefined4 * __stdcall FUN_2bf75729(void)
 * body: 2bf75729-2bf75766
 */

undefined4 * FUN_2bf75729(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bf76dbc;
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bf77174;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}


