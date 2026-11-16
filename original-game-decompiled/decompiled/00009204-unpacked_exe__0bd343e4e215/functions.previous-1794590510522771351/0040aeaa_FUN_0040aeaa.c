
/* ==== FUN_0040aeaa @ 0040aeaa ==== 
 * signature: undefined FUN_0040aeaa(void)
 * body: 0040aeaa-0040aeab
 */

void FUN_0040aeaa(HWND param_1)

{
  int iVar1;
  int iVar2;
  int nWidth;
  uint uVar3;
  int nHeight;
  tagRECT tStack_1c;
  
  iVar1 = GetSystemMetrics(0);
  iVar2 = GetSystemMetrics(1);
  GetWindowRect(param_1,&tStack_1c);
  nWidth = tStack_1c.right - tStack_1c.left;
  nHeight = tStack_1c.bottom - tStack_1c.top;
  uVar3 = iVar1 - nWidth;
  tStack_1c.left = (int)uVar3 >> 1;
  if (tStack_1c.left < 0) {
    tStack_1c.left = tStack_1c.left + (uint)((uVar3 & 1) != 0);
  }
  if (tStack_1c.left < 0) {
    tStack_1c.left = 0;
  }
  uVar3 = iVar2 - nHeight;
  tStack_1c.top = (int)uVar3 >> 1;
  if (tStack_1c.top < 0) {
    tStack_1c.top = tStack_1c.top + (uint)((uVar3 & 1) != 0);
  }
  if (tStack_1c.top < 0) {
    tStack_1c.top = 0;
  }
  MoveWindow(param_1,tStack_1c.left,tStack_1c.top,nWidth,nHeight,1);
  return;
}


