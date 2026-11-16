
/* ==== TGraphicControl.Destroy @ 00418bb4 ==== 
 * signature: int * __register TGraphicControl.Destroy(int * param_1, char param_2)
 * body: 00418bb4-00418bdd
 * note: Independently verified entry; input bytes unchanged. Evidence: TGraphicControl.Destroy,TCustomLabel.Destroy,TLabel.Destroy,TPaintBox.Destroy,TBevel.Destroy,TNewPathLabel.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TGraphicControl.Destroy,TCustomLabel.Destroy,TLabel.Destroy,TPaintBox.Destroy,TBevel.Destroy,TNewPathLabel.Destroy
    */

int * TGraphicControl_Destroy(int *param_1,char param_2)

{
  TObject_Free((int *)param_1[0x2a]);
  TControl_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


