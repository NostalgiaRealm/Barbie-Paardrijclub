
/* ==== FUN_00413c00 @ 00413c00 ==== 
 * signature: LRESULT __register FUN_00413c00(UINT param_1, WPARAM param_2, LPARAM param_3)
 * body: 00413c00-00413c1f
 */

LRESULT FUN_00413c00(UINT param_1,WPARAM param_2,LPARAM param_3)

{
  LRESULT LVar1;
  
  if (*(HWND *)(DAT_0047e624 + 0x20) != (HWND)0x0) {
    LVar1 = SendMessageA(*(HWND *)(DAT_0047e624 + 0x20),param_1,param_2,param_3);
    return LVar1;
  }
  return 0;
}


