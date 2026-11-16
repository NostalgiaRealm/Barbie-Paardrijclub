
/* ==== FUN_00456126 @ 00456126 ==== 
 * signature: undefined __register FUN_00456126(void)
 * body: 00456126-00456127
 */

void FUN_00456126(void)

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


