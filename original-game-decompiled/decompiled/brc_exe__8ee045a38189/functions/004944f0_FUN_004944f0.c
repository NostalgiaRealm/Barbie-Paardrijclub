
/* ==== FUN_004944f0 @ 004944f0 ==== 
 * signature: undefined4 __fastcall FUN_004944f0(int * param_1)
 * body: 004944f0-00494505
 */

undefined4 __fastcall FUN_004944f0(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x9c))();
  if (*(int *)(iVar1 + 4) != 0) {
    return *(undefined4 *)(*(int *)(iVar1 + 4) + 4);
  }
  return 0;
}


