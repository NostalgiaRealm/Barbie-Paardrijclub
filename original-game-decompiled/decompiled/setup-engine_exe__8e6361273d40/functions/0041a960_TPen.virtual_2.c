
/* ==== TPen.virtual_2 @ 0041a960 ==== 
 * signature: undefined __register TPen.virtual_2(int * param_1, int * param_2)
 * body: 0041a960-0041a9a0
 * note: Independently verified entry; input bytes unchanged. Evidence: TPen.virtual_2
 */

/* Independently verified entry; input bytes unchanged. Evidence: TPen.virtual_2 */

void TPen_virtual_2(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  uVar1 = FUN_00402c24(param_2,0x4199cc);
  if ((char)uVar1 == '\0') {
    TPersistent_virtual_2(param_1,param_2);
  }
  else {
    TResourceManager_AssignResource(DAT_0047e618,param_1,(undefined4 *)param_2[3]);
    TPen_set_Mode(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),(char)param_2[4]),extraout_ECX);
  }
  return;
}


