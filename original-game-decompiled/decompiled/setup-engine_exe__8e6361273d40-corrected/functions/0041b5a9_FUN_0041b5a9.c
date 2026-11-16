
/* ==== FUN_0041b5a9 @ 0041b5a9 ==== 
 * signature: undefined __register FUN_0041b5a9(int * param_1, int param_2)
 * body: 0041b5a9-0041b5ab
 */

void FUN_0041b5a9(int *param_1,int param_2)

{
  tagPOINT tStack_10;
  
  if (param_2 != param_1[1]) {
    if (param_1[1] != 0) {
      FUN_0041b54c((int)param_1);
      FUN_0041b474(param_1,&tStack_10);
      param_1[6] = tStack_10.x;
      param_1[7] = tStack_10.y;
      param_1[1] = 0;
      *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
    }
    if (param_2 != 0) {
      *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
      param_1[1] = param_2;
      FUN_0041b498(param_1,param_1 + 6);
    }
  }
  return;
}


