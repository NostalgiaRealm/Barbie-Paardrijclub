
/* ==== FUN_0042180a @ 0042180a ==== 
 * signature: undefined __register FUN_0042180a(int * param_1, char param_2)
 * body: 0042180a-0042180b
 */

void FUN_0042180a(int *param_1,char param_2)

{
  if ((param_2 != *(char *)((int)param_1 + 0x117)) &&
     (*(char *)((int)param_1 + 0x117) = param_2, (*(byte *)(param_1 + 7) & 0x10) == 0)) {
    FUN_00416bc8(param_1);
  }
  return;
}


