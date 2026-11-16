
/* ==== FUN_004159b2 @ 004159b2 ==== 
 * signature: undefined __register FUN_004159b2(int * param_1, int param_2)
 * body: 004159b2-004159b3
 */

void FUN_004159b2(int *param_1,int param_2)

{
  FUN_00414cbc(param_1,param_1);
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if ((*(byte *)(param_1 + 0xd) & 2) != 0) {
    FUN_00415170(param_1,'\x01');
  }
  if ((*(byte *)(param_1 + 0xd) & 8) != 0) {
    *(byte *)((int)param_1 + 0x36) = *(byte *)((int)param_1 + 0x36) | 2;
  }
  FUN_00415970(param_1,param_2,0,0);
  return;
}


