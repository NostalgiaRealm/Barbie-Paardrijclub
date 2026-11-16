
/* ==== TIcon.virtual_2 @ 0041de54 ==== 
 * signature: undefined __register TIcon.virtual_2(int * param_1, int * param_2)
 * body: 0041de54-0041deaf
 * note: Independently verified entry; input bytes unchanged. Evidence: TIcon.virtual_2
 */

/* Independently verified entry; input bytes unchanged. Evidence: TIcon.virtual_2 */

void TIcon_virtual_2(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((param_2 != (int *)0x0) && (uVar1 = FUN_00402c24(param_2,0x419ed0), (char)uVar1 == '\0')) {
    TPersistent_virtual_2(param_1,param_2);
    return;
  }
  if (param_2 == (int *)0x0) {
    FUN_0041e0fc(param_1,0,0);
  }
  else {
    FUN_0041ce44(param_2[4]);
    FUN_0041ce48((int *)param_1[4]);
    param_1[4] = param_2[4];
  }
  FUN_0041c944((int)param_1);
  return;
}


