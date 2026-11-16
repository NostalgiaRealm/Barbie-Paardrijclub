
/* ==== FUN_00419026 @ 00419026 ==== 
 * signature: undefined __register FUN_00419026(HWND param_1, int param_2, int param_3, int * param_4)
 * body: 00419026-00419027
 */

void FUN_00419026(HWND param_1,int param_2,int param_3,int *param_4)

{
  tagRECT tStack_1c;
  tagPOINT tStack_c;
  
  tStack_c.x = param_2;
  tStack_c.y = param_3;
  ClientToScreen(param_1,&tStack_c);
  GetWindowRect(param_1,&tStack_1c);
  *param_4 = tStack_c.x - tStack_1c.left;
  param_4[1] = tStack_c.y - tStack_1c.top;
  return;
}


