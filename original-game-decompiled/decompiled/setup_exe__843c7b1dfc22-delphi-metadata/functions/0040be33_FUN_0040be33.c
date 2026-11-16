
/* ==== FUN_0040be33 @ 0040be33 ==== 
 * signature: undefined __register FUN_0040be33(void)
 * body: 0040be33-0040be37
 */

void FUN_0040be33(void)

{
  LPCSTR lpCaption;
  LPCSTR lpText;
  UINT uType;
  
  uType = 0x30;
  lpCaption = FUN_0040341c(DAT_0040fa7c);
  lpText = FUN_0040341c(DAT_0040fa74);
  MessageBoxA((HWND)0x0,lpText,lpCaption,uType);
  return;
}


