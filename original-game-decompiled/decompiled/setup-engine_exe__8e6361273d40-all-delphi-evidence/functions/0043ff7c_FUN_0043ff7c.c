
/* ==== FUN_0043ff7c @ 0043ff7c ==== 
 * signature: int * __register FUN_0043ff7c(int * param_1)
 * body: 0043ff7c-0043ff9c
 */

int * FUN_0043ff7c(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  if (*(char *)(param_1[1] + 0xc) == '\r') {
    param_1[1] = *(int *)(*param_1 + 4);
    *param_1 = *(int *)*param_1;
  }
  return param_1;
}


