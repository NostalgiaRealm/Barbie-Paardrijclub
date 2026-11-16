
/* ==== FUN_0044e8dc @ 0044e8dc ==== 
 * signature: undefined __register FUN_0044e8dc(char * param_1, int * param_2, undefined4 param_3)
 * body: 0044e8dc-0044e8df
 */

void FUN_0044e8dc(char *param_1,int *param_2,undefined4 param_3)

{
  int unaff_EDI;
  
  *param_2 = *param_2 + unaff_EDI;
  *param_1 = *param_1 + (char)param_1;
  *(int **)(param_1 + 0x13c) = param_2;
  if (param_2 != (int *)0x0) {
    FUN_004107ac((int)param_2,(int)param_1,param_3);
  }
  FUN_0044f790((int)param_1);
  return;
}


