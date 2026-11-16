
/* ==== FUN_2001339c @ 2001339c ==== 
 * signature: int __stdcall FUN_2001339c(int param_1, int param_2)
 * body: 2001339c-2001339f
 */

int FUN_2001339c(int param_1,int param_2)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0x94 + param_2 * 4) + 1;
}


