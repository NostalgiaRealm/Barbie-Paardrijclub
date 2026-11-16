
/* ==== TIcon.virtual_4 @ 0041deb0 ==== 
 * signature: undefined __register TIcon.virtual_4(int param_1, int * param_2, int * param_3)
 * body: 0041deb0-0041dee1
 * note: Independently verified entry; input bytes unchanged. Evidence: TIcon.virtual_4
 */

/* Independently verified entry; input bytes unchanged. Evidence: TIcon.virtual_4 */

void TIcon_virtual_4(int param_1,int *param_2,int *param_3)

{
  HICON hIcon;
  
  FUN_0041b600(param_2,1);
  hIcon = (HICON)FUN_0041df00(param_1);
  DrawIcon((HDC)param_2[1],*param_3,param_3[1],hIcon);
  return;
}


