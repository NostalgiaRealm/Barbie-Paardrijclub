
/* ==== FUN_70004450 @ 70004450 ==== 
 * signature: undefined4 __stdcall FUN_70004450(int param_1, uint * param_2, uint param_3)
 * body: 70004450-70004484
 */

undefined4 FUN_70004450(int param_1,uint *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = FUN_70004370(param_1,*param_2,param_3);
  if (-1 < iVar1) {
    *param_2 = *(uint *)(*(int *)(param_1 + 0x2c) + iVar1 * 4);
    return 0;
  }
  return 0x80070057;
}


