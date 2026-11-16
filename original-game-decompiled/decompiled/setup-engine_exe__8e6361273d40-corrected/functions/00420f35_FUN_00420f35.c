
/* ==== FUN_00420f35 @ 00420f35 ==== 
 * signature: undefined __register FUN_00420f35(int * param_1, int param_2)
 * body: 00420f35-00420f37
 */

void FUN_00420f35(int *param_1,int param_2)

{
  if ((*(byte *)((int)param_1 + 0x36) & 8) != 0) {
    param_1[0x51] = param_2;
    *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 4;
    return;
  }
  FUN_00414ba8(param_1,param_2);
  return;
}


