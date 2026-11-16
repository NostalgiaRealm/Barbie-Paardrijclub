
/* ==== FUN_004150a2 @ 004150a2 ==== 
 * signature: undefined __register FUN_004150a2(int * param_1, char param_2)
 * body: 004150a2-004150a3
 */

void FUN_004150a2(int *param_1,char param_2)

{
  if ((param_2 != *(char *)((int)param_1 + 0x39)) &&
     (*(char *)((int)param_1 + 0x39) = param_2, param_1[8] != 0)) {
    FUN_00415714(param_1,0xb008,0,0);
  }
  return;
}


