
/* ==== FUN_54442fa0 @ 54442fa0 ==== 
 * signature: undefined4 __cdecl FUN_54442fa0(int param_1, uint param_2)
 * body: 54442fa0-54442fe7
 */

undefined4 __cdecl FUN_54442fa0(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_54446fe0(*(int *)(param_1 + 0x60ac),param_2);
  if (iVar1 == 0) {
    return 0x887600ff;
  }
  FUN_54447020(*(int *)(param_1 + 0x60ac),param_2);
  (**(code **)RLDDIFree_exref)(iVar1);
  return 0;
}


