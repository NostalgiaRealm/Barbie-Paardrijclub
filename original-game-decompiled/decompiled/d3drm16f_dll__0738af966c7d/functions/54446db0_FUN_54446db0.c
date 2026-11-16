
/* ==== FUN_54446db0 @ 54446db0 ==== 
 * signature: undefined4 __cdecl FUN_54446db0(undefined4 param_1, int * param_2)
 * body: 54446db0-54446dcb
 */

undefined4 __cdecl FUN_54446db0(undefined4 param_1,int *param_2)

{
  if (param_2 != (int *)0x0) {
    FUN_54441ba0(param_2);
    (**(code **)RLDDIFree_exref)(param_2);
  }
  return 0;
}


