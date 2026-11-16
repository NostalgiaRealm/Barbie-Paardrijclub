
/* ==== FUN_0040be38 @ 0040be38 ==== 
 * signature: undefined __register FUN_0040be38(void)
 * body: 0040be38-0040be57
 */

void FUN_0040be38(void)

{
  LPCSTR lpCaption;
  LPCSTR lpText;
  UINT uType;
  
  uType = 0x30;
  lpCaption = FUN_0040341c(DAT_0040fa7c);
  lpText = FUN_0040341c(DAT_0040fa74);
  ImportThunk_004047ac((HWND)0x0,lpText,lpCaption,uType);
  return;
}


