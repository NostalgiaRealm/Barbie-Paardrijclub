
/* ==== FUN_54442e50 @ 54442e50 ==== 
 * signature: undefined4 __cdecl FUN_54442e50(int param_1, uint param_2)
 * body: 54442e50-54442e97
 */

undefined4 __cdecl FUN_54442e50(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_54446e90(*(int *)(param_1 + 0x60ac),param_2);
  if (iVar1 == 0) {
    return 0x887600ff;
  }
  FUN_54446ed0(*(int *)(param_1 + 0x60ac),param_2);
  (**(code **)RLDDIFree_exref)(iVar1);
  return 0;
}


