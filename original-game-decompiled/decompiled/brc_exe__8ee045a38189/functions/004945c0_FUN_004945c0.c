
/* ==== FUN_004945c0 @ 004945c0 ==== 
 * signature: undefined4 __fastcall FUN_004945c0(int * param_1)
 * body: 004945c0-004945e0
 */

undefined4 __fastcall FUN_004945c0(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x5c))();
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 4) == 2) {
      return *(undefined4 *)(iVar1 + 0x10);
    }
    if (*(int *)(iVar1 + 4) == 4) {
      return *(undefined4 *)(iVar1 + 0x14);
    }
  }
  return 0;
}


