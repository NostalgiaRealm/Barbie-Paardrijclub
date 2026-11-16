
/* ==== FUN_544420f0 @ 544420f0 ==== 
 * signature: undefined4 __fastcall FUN_544420f0(int * param_1)
 * body: 544420f0-5444214e
 */

undefined4 __fastcall FUN_544420f0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((1 < (uint)param_1[0x1a]) && ((float)param_1[0x1d] != *(float *)(iVar1 + 0x78))) {
    return 0;
  }
  if ((*(int *)(iVar1 + 0x20a8) == param_1[0x1e]) &&
     (((*(int *)(iVar1 + 0x20ac) == param_1[0x1f] && (*(int *)(iVar1 + 0x20b0) == param_1[0x20])) &&
      (*(int *)(param_1[1] + 0x60) == param_1[0x21])))) {
    return 1;
  }
  return 0;
}


