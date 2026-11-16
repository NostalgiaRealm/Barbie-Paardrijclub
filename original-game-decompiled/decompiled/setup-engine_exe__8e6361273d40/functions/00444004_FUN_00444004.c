
/* ==== FUN_00444004 @ 00444004 ==== 
 * signature: undefined __register FUN_00444004(int * param_1, int param_2)
 * body: 00444004-00444013
 */

void FUN_00444004(int *param_1,int param_2)

{
  if ((param_1 != (int *)0x0) && (*(char *)(*param_1 + 0xc) == '\x19')) {
    param_1[1] = param_2;
  }
  return;
}


