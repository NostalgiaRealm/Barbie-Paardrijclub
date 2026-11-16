
/* ==== TResourceStream.Destroy @ 0040d740 ==== 
 * signature: int * __register TResourceStream.Destroy(int * param_1, char param_2)
 * body: 0040d740-0040d76f
 * note: Independently verified entry; input bytes unchanged. Evidence: TResourceStream.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TResourceStream.Destroy */

int * TResourceStream_Destroy(int *param_1,char param_2)

{
  FUN_004065fc();
  FreeResource((HGLOBAL)param_1[4]);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


