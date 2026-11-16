
/* ==== TUninstallLog.Destroy @ 00409d50 ==== 
 * signature: int * __register TUninstallLog.Destroy(int * param_1, char param_2)
 * body: 00409d50-00409d75
 * note: Name source: TUninstallLog.Destroy,TExtUninstallLog.Destroy
 */

/* Name source: TUninstallLog.Destroy,TExtUninstallLog.Destroy */

int * TUninstallLog_Destroy(int *param_1,char param_2)

{
  FUN_00409ddc((int)param_1);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402ae4(param_1);
  }
  return param_1;
}


