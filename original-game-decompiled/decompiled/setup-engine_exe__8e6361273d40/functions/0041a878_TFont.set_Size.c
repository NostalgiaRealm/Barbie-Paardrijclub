
/* ==== TFont.set_Size @ 0041a878 ==== 
 * signature: undefined __register TFont.set_Size(int * param_1, int param_2)
 * body: 0041a878-0041a897
 * note: Independently verified entry; input bytes unchanged. Evidence: TFont.set_Size
 */

/* Independently verified entry; input bytes unchanged. Evidence: TFont.set_Size */

void TFont_set_Size(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = MulDiv(param_2,param_1[5],0x48);
  TFont_set_Height(param_1,-iVar1);
  return;
}


