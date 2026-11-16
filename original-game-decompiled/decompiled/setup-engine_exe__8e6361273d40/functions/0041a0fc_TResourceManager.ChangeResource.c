
/* ==== TResourceManager.ChangeResource @ 0041a0fc ==== 
 * signature: undefined __register TResourceManager.ChangeResource(int param_1, int * param_2, byte * param_3)
 * body: 0041a0fc-0041a137
 * note: Independently verified entry; input bytes unchanged. Evidence: TResourceManager.ChangeResource
 */

/* Independently verified entry; input bytes unchanged. Evidence: TResourceManager.ChangeResource */

void TResourceManager_ChangeResource(int param_1,int *param_2,byte *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  puVar1 = (undefined4 *)param_2[3];
  puVar2 = TResourceManager_AllocResource(param_1,param_3);
  param_2[3] = (int)puVar2;
  if (puVar1 != puVar2) {
    FUN_00402c84(param_2,extraout_EDX,extraout_ECX);
  }
  TResourceManager_FreeResource(param_1,puVar1);
  return;
}


