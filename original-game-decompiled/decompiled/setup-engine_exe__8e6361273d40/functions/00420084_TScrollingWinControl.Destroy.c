
/* ==== TScrollingWinControl.Destroy @ 00420084 ==== 
 * signature: int * __register TScrollingWinControl.Destroy(int * param_1, char param_2)
 * body: 00420084-004200b8
 * note: Independently verified entry; input bytes unchanged. Evidence: TScrollingWinControl.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TScrollingWinControl.Destroy */

int * TScrollingWinControl_Destroy(int *param_1,char param_2)

{
  TObject_Free((int *)param_1[0x3f]);
  TObject_Free((int *)param_1[0x40]);
  TWinControl_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


