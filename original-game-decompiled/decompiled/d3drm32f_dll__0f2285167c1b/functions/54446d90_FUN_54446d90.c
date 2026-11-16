
/* ==== FUN_54446d90 @ 54446d90 ==== 
 * signature: undefined4 __cdecl FUN_54446d90(undefined4 param_1, int * param_2)
 * body: 54446d90-54446dab
 */

undefined4 __cdecl FUN_54446d90(undefined4 param_1,int *param_2)

{
  if (param_2 != (int *)0x0) {
    FUN_54441b80(param_2);
    (**(code **)RLDDIFree_exref)(param_2);
  }
  return 0;
}


