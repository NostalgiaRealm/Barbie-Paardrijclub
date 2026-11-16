
/* ==== FUN_0040b16c @ 0040b16c ==== 
 * signature: undefined __register FUN_0040b16c(int param_1, int param_2, int param_3, int * param_4, int param_5)
 * body: 0040b16c-0040b187
 */

void FUN_0040b16c(int param_1,int param_2,int param_3,int *param_4,int param_5)

{
  *param_4 = param_1;
  param_4[1] = param_2;
  param_4[2] = param_3 + param_1;
  param_4[3] = param_2 + param_5;
  return;
}


