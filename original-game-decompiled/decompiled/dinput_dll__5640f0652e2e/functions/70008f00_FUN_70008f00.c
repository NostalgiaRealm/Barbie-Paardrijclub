
/* ==== FUN_70008f00 @ 70008f00 ==== 
 * signature: undefined4 __stdcall FUN_70008f00(uint * param_1)
 * body: 70008f00-70008f3d
 */

undefined4 FUN_70008f00(uint *param_1)

{
  LONG LVar1;
  undefined4 uVar2;
  
  if ((*param_1 & 2) == 0) {
    return 0;
  }
  *param_1 = *param_1 & 0xfffffffd;
  LVar1 = InterlockedDecrement((LONG *)(param_1[0xc] + 0xc));
  if (LVar1 < 0) {
    uVar2 = (**(code **)(param_1[0xc] + 8))(param_1,0);
    return uVar2;
  }
  return 0;
}


