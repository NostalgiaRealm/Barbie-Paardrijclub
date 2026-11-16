
/* ==== FUN_50015700 @ 50015700 ==== 
 * signature: undefined __cdecl FUN_50015700(int param_1, int param_2)
 * body: 50015700-5001576e
 */

void __cdecl FUN_50015700(int param_1,int param_2)

{
  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
  if (*(int *)(param_2 + 0x94) != 0) {
    FUN_50015770(param_2);
  }
  *(undefined4 *)(param_2 + 0x98) = 0;
  *(int *)(param_2 + 0x94) = param_1;
  if (*(int *)(param_1 + 0xa4) != 0) {
    *(int *)(param_2 + 0x9c) = *(int *)(param_1 + 0xa4);
    *(int *)(*(int *)(param_1 + 0xa4) + 0x98) = param_2;
    *(int *)(param_1 + 0xa4) = param_2;
    return;
  }
  *(undefined4 *)(param_2 + 0x9c) = 0;
  *(int *)(param_1 + 0xa0) = param_2;
  *(int *)(param_1 + 0xa4) = param_2;
  return;
}


