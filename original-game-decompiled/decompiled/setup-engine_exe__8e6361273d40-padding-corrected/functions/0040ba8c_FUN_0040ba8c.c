
/* ==== FUN_0040ba8c @ 0040ba8c ==== 
 * signature: undefined __register FUN_0040ba8c(undefined4 * param_1, int param_2)
 * body: 0040ba8c-0040babc
 */

void FUN_0040ba8c(undefined4 *param_1,int param_2)

{
  if ((param_2 < (int)param_1[2]) || (0x7ffffff < param_2)) {
    (**(code **)*param_1)();
  }
  if (param_2 != param_1[3]) {
    FUN_00402680(param_1 + 1,param_2 << 2);
    param_1[3] = param_2;
  }
  return;
}


