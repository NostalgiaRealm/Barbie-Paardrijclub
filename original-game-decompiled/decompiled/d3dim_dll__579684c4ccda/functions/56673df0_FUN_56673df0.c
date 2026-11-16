
/* ==== FUN_56673df0 @ 56673df0 ==== 
 * signature: undefined __cdecl FUN_56673df0(int param_1, undefined4 param_2, int param_3)
 * body: 56673df0-56673e24
 */

void __cdecl FUN_56673df0(int param_1,undefined4 param_2,int param_3)

{
  switch(param_2) {
  case 1:
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
    return;
  case 2:
  case 3:
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3;
    return;
  case 4:
  case 5:
  case 6:
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + param_3;
  }
  return;
}


