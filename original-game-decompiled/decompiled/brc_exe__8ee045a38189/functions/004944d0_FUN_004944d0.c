
/* ==== FUN_004944d0 @ 004944d0 ==== 
 * signature: undefined * __fastcall FUN_004944d0(int * param_1)
 * body: 004944d0-004944e2
 */

undefined * __fastcall FUN_004944d0(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x5c))();
  if (iVar1 != 0) {
    return (undefined *)(iVar1 + 8);
  }
  return &DAT_00825408;
}


