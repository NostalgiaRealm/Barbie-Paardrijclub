
/* ==== TCustomListBox.Destroy @ 0042c178 ==== 
 * signature: int * __register TCustomListBox.Destroy(int * param_1, char param_2)
 * body: 0042c178-0042c1b7
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomListBox.Destroy,TListBox.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomListBox.Destroy,TListBox.Destroy */

int * TCustomListBox_Destroy(int *param_1,char param_2)

{
  TObject_Free((int *)param_1[0x41]);
  TObject_Free((int *)param_1[0x3f]);
  TObject_Free((int *)param_1[0x47]);
  TWinControl_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


