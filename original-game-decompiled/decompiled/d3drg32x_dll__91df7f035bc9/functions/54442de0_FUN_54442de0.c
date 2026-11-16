
/* ==== FUN_54442de0 @ 54442de0 ==== 
 * signature: undefined4 __cdecl FUN_54442de0(int param_1, uint param_2)
 * body: 54442de0-54442e27
 */

undefined4 __cdecl FUN_54442de0(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_54446e20(*(int *)(param_1 + 0x60ac),param_2);
  if (iVar1 == 0) {
    return 0x887600ff;
  }
  FUN_54446e60(*(int *)(param_1 + 0x60ac),param_2);
  (**(code **)RLDDIFree_exref)(iVar1);
  return 0;
}


