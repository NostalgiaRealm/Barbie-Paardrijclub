
/* ==== FUN_0040945a @ 0040945a ==== 
 * signature: undefined __register FUN_0040945a(void)
 * body: 0040945a-0040945b
 */

void FUN_0040945a(void)

{
  LPCSTR lpCaption;
  LPCSTR lpText;
  UINT uType;
  
  uType = 0x30;
  lpCaption = FUN_004034b0(DAT_0040ea7c);
  lpText = FUN_004034b0(DAT_0040ea74);
  MessageBoxA((HWND)0x0,lpText,lpCaption,uType);
  return;
}


