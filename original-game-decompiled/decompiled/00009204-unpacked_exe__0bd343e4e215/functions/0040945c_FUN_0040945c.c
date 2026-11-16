
/* ==== FUN_0040945c @ 0040945c ==== 
 * signature: undefined __register FUN_0040945c(void)
 * body: 0040945c-0040947b
 */

void FUN_0040945c(void)

{
  LPCSTR lpCaption;
  LPCSTR lpText;
  UINT uType;
  
  uType = 0x30;
  lpCaption = FUN_004034b0(DAT_0040ea7c);
  lpText = FUN_004034b0(DAT_0040ea74);
  ImportThunk_00404d54((HWND)0x0,lpText,lpCaption,uType);
  return;
}


