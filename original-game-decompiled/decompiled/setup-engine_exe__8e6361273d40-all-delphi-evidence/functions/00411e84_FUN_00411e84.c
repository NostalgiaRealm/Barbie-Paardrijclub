
/* ==== FUN_00411e84 @ 00411e84 ==== 
 * signature: undefined __register FUN_00411e84(int * param_1, int param_2)
 * body: 00411e84-00411e91
 */

void FUN_00411e84(int *param_1,int param_2)

{
  if (param_2 != param_1[0x19]) {
    param_1[0x19] = param_2;
    FUN_00411e94(param_1);
  }
  return;
}


