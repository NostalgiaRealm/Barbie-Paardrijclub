
/* ==== FUN_0042b98a @ 0042b98a ==== 
 * signature: undefined __register FUN_0042b98a(int * param_1, int * param_2)
 * body: 0042b98a-0042b98b
 */

void FUN_0042b98a(int *param_1,int *param_2)

{
  TWinControl_virtual_23(param_1,param_2);
  FUN_004167a0(param_1,(int)param_2,"BUTTON");
  param_2[1] = param_2[1] | 5U | *(uint *)(&DAT_0047b6e8 + (uint)*(byte *)(param_1 + 0x40) * 4);
  return;
}


