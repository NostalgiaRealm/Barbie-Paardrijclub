
/* ==== TBrush.virtual_2 @ 0041ab14 ==== 
 * signature: undefined __register TBrush.virtual_2(int * param_1, int * param_2)
 * body: 0041ab14-0041ab47
 * note: Independently verified entry; input bytes unchanged. Evidence: TBrush.virtual_2
 */

/* Independently verified entry; input bytes unchanged. Evidence: TBrush.virtual_2 */

void TBrush_virtual_2(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402c24(param_2,0x419ab0);
  if ((char)uVar1 != '\0') {
    TResourceManager_AssignResource(DAT_0047e61c,param_1,(undefined4 *)param_2[3]);
    return;
  }
  TPersistent_virtual_2(param_1,param_2);
  return;
}


