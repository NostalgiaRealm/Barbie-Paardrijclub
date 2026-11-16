
/* ==== FUN_00444002 @ 00444002 ==== 
 * signature: undefined __register FUN_00444002(int * param_1, int param_2)
 * body: 00444002-00444003
 */

void FUN_00444002(int *param_1,int param_2)

{
  if ((param_1 != (int *)0x0) && (*(char *)(*param_1 + 0xc) == '\x19')) {
    param_1[1] = param_2;
  }
  return;
}


