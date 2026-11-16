
/* ==== FUN_0041b408 @ 0041b408 ==== 
 * signature: LONG __register FUN_0041b408(int * param_1, undefined * param_2)
 * body: 0041b408-0041b448
 */

LONG FUN_0041b408(int *param_1,undefined *param_2)

{
  int c;
  LPCSTR lpString;
  BOOL BVar1;
  tagSIZE *lpsz;
  tagSIZE tStack_10;
  
  lpsz = &tStack_10;
  FUN_0041b600(param_1,3);
  c = FUN_004035f8((int)param_2);
  lpString = FUN_004037bc(param_2);
  BVar1 = GetTextExtentPointA((HDC)param_1[1],lpString,c,lpsz);
  if (BVar1 == 0) {
    tStack_10.cy = 0;
  }
  return tStack_10.cy;
}


