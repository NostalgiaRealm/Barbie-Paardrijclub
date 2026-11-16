
/* ==== FUN_0042953d @ 0042953d ==== 
 * signature: undefined __register FUN_0042953d(int * param_1, char param_2)
 * body: 0042953d-0042953f
 */

void FUN_0042953d(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0xb3)) {
    *(char *)((int)param_1 + 0xb3) = param_2;
    (**(code **)(*param_1 + 0x44))();
  }
  return;
}


