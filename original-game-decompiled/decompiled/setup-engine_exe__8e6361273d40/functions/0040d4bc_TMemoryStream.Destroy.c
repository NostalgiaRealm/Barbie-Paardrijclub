
/* ==== TMemoryStream.Destroy @ 0040d4bc ==== 
 * signature: int * __register TMemoryStream.Destroy(int * param_1, char param_2)
 * body: 0040d4bc-0040d4e1
 * note: Independently verified entry; input bytes unchanged. Evidence: TMemoryStream.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMemoryStream.Destroy */

int * TMemoryStream_Destroy(int *param_1,char param_2)

{
  FUN_0040d4e4(param_1);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


