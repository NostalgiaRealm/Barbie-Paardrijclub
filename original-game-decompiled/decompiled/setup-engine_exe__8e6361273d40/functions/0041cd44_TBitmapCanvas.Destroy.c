
/* ==== TBitmapCanvas.Destroy @ 0041cd44 ==== 
 * signature: int * __register TBitmapCanvas.Destroy(int * param_1, char param_2)
 * body: 0041cd44-0041cd69
 * note: Independently verified entry; input bytes unchanged. Evidence: TBitmapCanvas.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TBitmapCanvas.Destroy */

int * TBitmapCanvas_Destroy(int *param_1,char param_2)

{
  FUN_0041cd6c(param_1);
  TCanvas_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


