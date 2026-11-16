
/* ==== FUN_004294f5 @ 004294f5 ==== 
 * signature: undefined __register FUN_004294f5(int * param_1, char param_2)
 * body: 004294f5-004294f7
 */

void FUN_004294f5(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x2c]) {
    *(char *)(param_1 + 0x2c) = param_2;
    (**(code **)(*param_1 + 0x44))();
  }
  return;
}


