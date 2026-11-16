
/* ==== FUN_0040be36 @ 0040be36 ==== 
 * signature: undefined FUN_0040be36(void)
 * body: 0040be36-0040be37
 */

void FUN_0040be36(void)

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


