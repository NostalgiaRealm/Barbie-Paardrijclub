
/* ==== FUN_0041d0b8 @ 0041d0b8 ==== 
 * signature: undefined __register FUN_0041d0b8(void)
 * body: 0041d0b8-0041d0d7
 */

void FUN_0041d0b8(void)

{
  int unaff_EBP;
  
  SelectObject(*(HDC *)(unaff_EBP + -0x1c),*(HGDIOBJ *)(unaff_EBP + -0x14));
  DeleteObject(*(HGDIOBJ *)(unaff_EBP + -0xc));
  FUN_004031bc();
                    /* WARNING: Subroutine does not return */
  FUN_00403210();
}


