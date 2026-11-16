
/* ==== TStringList.Destroy @ 0040cbd8 ==== 
 * signature: int * __register TStringList.Destroy(int * param_1, char param_2)
 * body: 0040cbd8-0040cc22
 * note: Independently verified entry; input bytes unchanged. Evidence: TStringList.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TStringList.Destroy */

int * TStringList_Destroy(int *param_1,char param_2)

{
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  if (param_1[3] != 0) {
    FUN_00403b44((VARIANTARG *)param_1[2],(char *)(DelphiKnownData_0040abf9 + 3),param_1[3]);
  }
  param_1[3] = 0;
  FUN_0040d080((int)param_1,0);
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


