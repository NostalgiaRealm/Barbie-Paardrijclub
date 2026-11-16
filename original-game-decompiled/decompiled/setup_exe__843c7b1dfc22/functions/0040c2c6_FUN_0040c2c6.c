
/* ==== FUN_0040c2c6 @ 0040c2c6 ==== 
 * signature: undefined4 __register FUN_0040c2c6(UINT param_1)
 * body: 0040c2c6-0040c2eb
 */

undefined4 FUN_0040c2c6(UINT param_1)

{
  LRESULT LVar1;
  int unaff_EBP;
  
  LVar1 = ImportThunk_00404764
                    (DAT_0040fd8c,*(HWND *)(unaff_EBP + 8),param_1,*(WPARAM *)(unaff_EBP + 0x10),
                     *(LPARAM *)(unaff_EBP + 0x14));
  *(LRESULT *)(unaff_EBP + -4) = LVar1;
  return *(undefined4 *)(unaff_EBP + -4);
}


