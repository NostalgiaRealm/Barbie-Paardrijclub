
/* ==== TCustomMemo.Destroy @ 0042a34c ==== 
 * signature: int * __register TCustomMemo.Destroy(int * param_1, char param_2)
 * body: 0042a34c-0042a375
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomMemo.Destroy,TMemo.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomMemo.Destroy,TMemo.Destroy
    */

int * TCustomMemo_Destroy(int *param_1,char param_2)

{
  TObject_Free((int *)param_1[0x45]);
  TWinControl_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


