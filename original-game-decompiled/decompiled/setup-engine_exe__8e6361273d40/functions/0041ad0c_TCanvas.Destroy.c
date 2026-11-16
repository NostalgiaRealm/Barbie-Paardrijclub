
/* ==== TCanvas.Destroy @ 0041ad0c ==== 
 * signature: int * __register TCanvas.Destroy(int * param_1, char param_2)
 * body: 0041ad0c-0041ad57
 * note: Independently verified entry; input bytes unchanged. Evidence: TCanvas.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCanvas.Destroy */

int * TCanvas_Destroy(int *param_1,char param_2)

{
  FUN_0040ba40(DAT_0047e620,(int)param_1);
  FUN_0041b5ac(param_1,0);
  TObject_Free((int *)param_1[3]);
  TObject_Free((int *)param_1[4]);
  TObject_Free((int *)param_1[5]);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


