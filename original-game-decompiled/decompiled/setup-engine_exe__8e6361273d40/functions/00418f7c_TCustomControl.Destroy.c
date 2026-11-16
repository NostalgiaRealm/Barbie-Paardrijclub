
/* ==== TCustomControl.Destroy @ 00418f7c ==== 
 * signature: int * __register TCustomControl.Destroy(int * param_1, char param_2)
 * body: 00418f7c-00418fa5
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomControl.Destroy,THintWindow.Destroy,TCustomPanel.Destroy,TPanel.Destroy,TPage.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomControl.Destroy,THintWindow.Destroy,TCustomPanel.Destroy,TPanel.Destroy,TPage.Destroy */

int * TCustomControl_Destroy(int *param_1,char param_2)

{
  TObject_Free((int *)param_1[0x3f]);
  TWinControl_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


