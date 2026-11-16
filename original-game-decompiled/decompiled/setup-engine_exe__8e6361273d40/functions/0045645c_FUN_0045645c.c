
/* ==== FUN_0045645c @ 0045645c ==== 
 * signature: undefined4 __register FUN_0045645c(int * param_1, int * param_2)
 * body: 0045645c-0045646f
 */

undefined4 FUN_0045645c(int *param_1,int *param_2)

{
  if ((*param_1 == *param_2) && (param_1[1] == param_2[1])) {
    return CONCAT31((int3)((uint)param_1[1] >> 8),1);
  }
  return 0;
}


