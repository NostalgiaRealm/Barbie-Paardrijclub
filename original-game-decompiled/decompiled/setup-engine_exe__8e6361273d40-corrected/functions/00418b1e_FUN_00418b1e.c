
/* ==== FUN_00418b1e @ 00418b1e ==== 
 * signature: undefined __register FUN_00418b1e(undefined4 param_1, int * param_2, int param_3)
 * body: 00418b1e-00418b1f
 */

void FUN_00418b1e(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402c24(param_2,0x4135e4);
  if ((char)uVar1 != '\0') {
    FUN_00418404((int)param_2,param_3);
    return;
  }
  uVar1 = FUN_00402c24(param_2,0x413360);
  if ((char)uVar1 != '\0') {
    FUN_004151c0(param_2,param_3);
  }
  return;
}


