
/* ==== FUN_004224ae @ 004224ae ==== 
 * signature: undefined __register FUN_004224ae(int * param_1, int param_2)
 * body: 004224ae-004224af
 */

void FUN_004224ae(int *param_1,int param_2)

{
  HWND pHVar1;
  BOOL BVar2;
  HDC hDC;
  HICON hIcon;
  tagPAINTSTRUCT *ptVar3;
  tagPAINTSTRUCT tStack_48;
  
  ptVar3 = &tStack_48;
  pHVar1 = (HWND)FUN_004186b4(param_1);
  BVar2 = IsIconic(pHVar1);
  if (BVar2 == 0) {
    FUN_00417100(param_1,param_2);
  }
  else {
    pHVar1 = (HWND)FUN_004186b4(param_1);
    hDC = BeginPaint(pHVar1,ptVar3);
    ptVar3 = &tStack_48;
    hIcon = (HICON)FUN_00422378((int)param_1);
    DrawIcon(hDC,0,0,hIcon);
    pHVar1 = (HWND)FUN_004186b4(param_1);
    EndPaint(pHVar1,ptVar3);
  }
  return;
}


