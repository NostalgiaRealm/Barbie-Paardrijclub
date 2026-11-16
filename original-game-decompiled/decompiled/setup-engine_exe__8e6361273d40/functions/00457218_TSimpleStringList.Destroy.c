
/* ==== TSimpleStringList.Destroy @ 00457218 ==== 
 * signature: int * __register TSimpleStringList.Destroy(int * param_1, char param_2)
 * body: 00457218-0045723d
 * note: Independently verified entry; input bytes unchanged. Evidence: TSimpleStringList.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TSimpleStringList.Destroy */

int * TSimpleStringList_Destroy(int *param_1,char param_2)

{
  FUN_00457194((int)param_1);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


