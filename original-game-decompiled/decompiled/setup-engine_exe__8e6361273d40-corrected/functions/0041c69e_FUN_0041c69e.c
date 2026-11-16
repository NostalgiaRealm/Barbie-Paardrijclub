
/* ==== FUN_0041c69e @ 0041c69e ==== 
 * signature: undefined __register FUN_0041c69e(int * param_1, HBITMAP param_2, HPALETTE param_3, int * param_4, int * param_5, int param_6)
 * body: 0041c69e-0041c69f
 */

void FUN_0041c69e(int *param_1,HBITMAP param_2,HPALETTE param_3,int *param_4,int *param_5,
                 int param_6)

{
  int iStack_10;
  int iStack_c;
  HPALETTE pHStack_8;
  
  pHStack_8 = param_3;
  if (param_2 == (HBITMAP)0x0) {
    FUN_0041b814(param_1,0);
  }
  FUN_0041c594(param_2,&iStack_c,&iStack_10,param_6);
  FUN_0040d524(param_1,iStack_c + iStack_10);
  *param_5 = param_1[1];
  *param_4 = *param_5 + iStack_c;
  FUN_0041c5e0(param_2,pHStack_8,(LPBITMAPINFO)*param_5,param_6,(LPVOID)*param_4);
  return;
}


