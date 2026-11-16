
/* ==== TIfList.Destroy @ 0043120c ==== 
 * signature: int * __register TIfList.Destroy(int * param_1, char param_2)
 * body: 0043120c-00431238
 * note: Name source: TIfList.Destroy
 */

/* Name source: TIfList.Destroy */

int * TIfList_Destroy(int *param_1,char param_2)

{
  FUN_00402668(param_1[1]);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


