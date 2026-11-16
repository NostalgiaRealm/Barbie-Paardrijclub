
/* ==== FUN_004202c4 @ 004202c4 ==== 
 * signature: undefined __register FUN_004202c4(int * param_1, int * param_2)
 * body: 004202c4-004202d9
 */

void FUN_004202c4(int *param_1,int *param_2)

{
  if (((param_2 != (int *)0x0) && ((*(byte *)(param_2 + 7) & 1) == 0)) &&
     ((*(byte *)(param_1 + 7) & 1) == 0)) {
    FUN_004202dc(param_1,param_2);
  }
  return;
}


