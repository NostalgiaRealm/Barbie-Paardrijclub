
/* ==== TResourceManager.AssignResource @ 0041a138 ==== 
 * signature: undefined __register TResourceManager.AssignResource(int param_1, int * param_2, undefined4 * param_3)
 * body: 0041a138-0041a161
 * note: Independently verified entry; input bytes unchanged. Evidence: TResourceManager.AssignResource
 */

/* Independently verified entry; input bytes unchanged. Evidence: TResourceManager.AssignResource */

void TResourceManager_AssignResource(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_2[3];
  if (param_3 != puVar1) {
    param_3[1] = param_3[1] + 1;
    param_2[3] = (int)param_3;
    FUN_00402c84(param_2,param_2,param_3);
    TResourceManager_FreeResource(param_1,puVar1);
  }
  return;
}


