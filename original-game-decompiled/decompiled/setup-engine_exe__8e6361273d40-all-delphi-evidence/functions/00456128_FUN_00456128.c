
/* ==== FUN_00456128 @ 00456128 ==== 
 * signature: undefined __register FUN_00456128(void)
 * body: 00456128-00456147
 */

void FUN_00456128(void)

{
  LPCSTR lpCaption;
  LPCSTR lpText;
  UINT uType;
  
  uType = 0x30;
  lpCaption = FUN_004037bc(DAT_0047ec68);
  lpText = FUN_004037bc(DAT_0047ec60);
  MessageBoxA((HWND)0x0,lpText,lpCaption,uType);
  return;
}


