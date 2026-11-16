
/* ==== FUN_5001a9b0 @ 5001a9b0 ==== 
 * signature: undefined4 __cdecl FUN_5001a9b0(int param_1, int param_2)
 * body: 5001a9b0-5001a9ec
 */

undefined4 __cdecl FUN_5001a9b0(int param_1,int param_2)

{
  if ((((*(int *)(param_2 + 0x10) == *(int *)(param_1 + 0x10)) &&
       (*(int *)(param_2 + 0x14) == *(int *)(param_1 + 0x14))) &&
      (*(int *)(param_2 + 0x1c) == *(int *)(param_1 + 0x1c))) &&
     (*(int *)(param_2 + 0x24) == *(int *)(param_1 + 0x24))) {
    return 1;
  }
  return 0;
}


