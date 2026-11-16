
/* ==== FUN_00415122 @ 00415122 ==== 
 * signature: undefined __register FUN_00415122(int * param_1, char param_2)
 * body: 00415122-00415123
 */

void FUN_00415122(int *param_1,char param_2)

{
  if ((param_2 != *(char *)((int)param_1 + 0x3a)) &&
     (*(char *)((int)param_1 + 0x3a) = param_2, param_1[8] != 0)) {
    FUN_00415714(param_1,0xb009,0,0);
  }
  return;
}


