
/* ==== TSimpleStringList.Destroy @ 004098a0 ==== 
 * signature: int * __register TSimpleStringList.Destroy(int * param_1, char param_2)
 * body: 004098a0-004098c5
 * note: Name source: TSimpleStringList.Destroy
 */

/* Name source: TSimpleStringList.Destroy */

int * TSimpleStringList_Destroy(int *param_1,char param_2)

{
  FUN_0040981c((int)param_1);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402ae4(param_1);
  }
  return param_1;
}


