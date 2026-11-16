
/* ==== FUN_00414644 @ 00414644 ==== 
 * signature: undefined __register FUN_00414644(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00414644-00414668
 */

void FUN_00414644(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*param_1 == 0) {
    iVar1 = FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
    *param_1 = iVar1;
  }
  FUN_0040b8b8((int *)*param_1,param_2);
  return;
}


