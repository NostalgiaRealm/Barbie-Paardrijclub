
/* ==== FUN_004165a4 @ 004165a4 ==== 
 * signature: undefined __register FUN_004165a4(int param_1, int * param_2)
 * body: 004165a4-004165ea
 */

void FUN_004165a4(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402c24(param_2,0x4135e4);
  if ((char)uVar1 == '\0') {
    FUN_0041466c((int *)(param_1 + 0xb0),(int)param_2);
  }
  else {
    FUN_0041466c((int *)(param_1 + 0xb8),(int)param_2);
    FUN_0041466c((int *)(param_1 + 0xb4),(int)param_2);
  }
  param_2[8] = 0;
  return;
}


