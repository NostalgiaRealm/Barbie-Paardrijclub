
/* ==== FUN_700043c0 @ 700043c0 ==== 
 * signature: undefined4 __stdcall FUN_700043c0(int param_1, uint * param_2, uint param_3)
 * body: 700043c0-700043f9
 */

undefined4 FUN_700043c0(int param_1,uint *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = FUN_70004370(param_1,*param_2,param_3);
  if (-1 < iVar1) {
    *param_2 = *(uint *)(*(int *)(param_1 + 0x48) + 8 + iVar1 * 0x10);
    return 0;
  }
  return 0x80070057;
}


