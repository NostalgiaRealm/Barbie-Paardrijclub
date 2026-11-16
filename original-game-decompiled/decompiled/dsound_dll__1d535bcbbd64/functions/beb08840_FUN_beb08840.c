
/* ==== FUN_beb08840 @ beb08840 ==== 
 * signature: undefined4 __fastcall FUN_beb08840(int * param_1)
 * body: beb08840-beb0884f
 */

undefined4 __fastcall FUN_beb08840(int *param_1)

{
  if (*(int *)(*param_1 + 8) != 0) {
    return *(undefined4 *)(*(int *)(*param_1 + 8) + 0x30);
  }
  return 0;
}


