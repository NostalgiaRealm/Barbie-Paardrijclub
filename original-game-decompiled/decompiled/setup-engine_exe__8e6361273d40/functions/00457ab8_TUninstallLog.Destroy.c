
/* ==== TUninstallLog.Destroy @ 00457ab8 ==== 
 * signature: int * __register TUninstallLog.Destroy(int * param_1, char param_2)
 * body: 00457ab8-00457add
 * note: Independently verified entry; input bytes unchanged. Evidence: TUninstallLog.Destroy,TSetupUninstallLog.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TUninstallLog.Destroy,TSetupUninstallLog.Destroy */

int * TUninstallLog_Destroy(int *param_1,char param_2)

{
  FUN_00457c94((int)param_1);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


