
/* ==== TBrush.Destroy @ 0041aaf0 ==== 
 * signature: int * __register TBrush.Destroy(int * param_1, char param_2)
 * body: 0041aaf0-0041ab12
 * note: Independently verified entry; input bytes unchanged. Evidence: TBrush.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TBrush.Destroy */

int * TBrush_Destroy(int *param_1,char param_2)

{
  TResourceManager_FreeResource(DAT_0047e61c,(undefined4 *)param_1[3]);
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


