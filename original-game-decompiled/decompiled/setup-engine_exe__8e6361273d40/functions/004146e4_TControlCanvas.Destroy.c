
/* ==== TControlCanvas.Destroy @ 004146e4 ==== 
 * signature: int * __register TControlCanvas.Destroy(int * param_1, char param_2)
 * body: 004146e4-00414709
 * note: Independently verified entry; input bytes unchanged. Evidence: TControlCanvas.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControlCanvas.Destroy */

int * TControlCanvas_Destroy(int *param_1,char param_2)

{
  FUN_00414764(param_1);
  TCanvas_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


