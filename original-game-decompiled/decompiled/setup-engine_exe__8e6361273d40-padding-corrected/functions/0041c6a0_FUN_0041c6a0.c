
/* ==== FUN_0041c6a0 @ 0041c6a0 ==== 
 * signature: undefined __register FUN_0041c6a0(int * param_1, HBITMAP param_2, HPALETTE param_3, int * param_4, int * param_5, int param_6)
 * body: 0041c6a0-0041c707
 */

void FUN_0041c6a0(int *param_1,HBITMAP param_2,HPALETTE param_3,int *param_4,int *param_5,
                 int param_6)

{
  int local_10;
  int local_c;
  HPALETTE local_8;
  
  local_8 = param_3;
  if (param_2 == (HBITMAP)0x0) {
    FUN_0041b814(param_1,0);
  }
  FUN_0041c594(param_2,&local_c,&local_10,param_6);
  FUN_0040d524(param_1,local_c + local_10);
  *param_5 = param_1[1];
  *param_4 = *param_5 + local_c;
  FUN_0041c5e0(param_2,local_8,(LPBITMAPINFO)*param_5,param_6,(LPVOID)*param_4);
  return;
}


