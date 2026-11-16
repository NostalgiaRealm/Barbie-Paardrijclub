
/* ==== TPen.Destroy @ 0041a93c ==== 
 * signature: int * __register TPen.Destroy(int * param_1, char param_2)
 * body: 0041a93c-0041a95e
 * note: Independently verified entry; input bytes unchanged. Evidence: TPen.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TPen.Destroy */

int * TPen_Destroy(int *param_1,char param_2)

{
  TResourceManager_FreeResource(DAT_0047e618,(undefined4 *)param_1[3]);
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


