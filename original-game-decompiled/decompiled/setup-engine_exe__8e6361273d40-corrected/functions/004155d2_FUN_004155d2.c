
/* ==== FUN_004155d2 @ 004155d2 ==== 
 * signature: undefined __register FUN_004155d2(int param_1, undefined4 param_2, undefined4 param_3, undefined1 * param_4, undefined1 param_5, undefined4 param_6)
 * body: 004155d2-004155d3
 */

void FUN_004155d2(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
                 undefined1 param_5,undefined4 param_6)

{
  *param_4 = 1;
  if (*(short *)(param_1 + 0x82) == 0) {
    *param_4 = 0;
  }
  else {
    (**(code **)(param_1 + 0x80))
              (*(undefined4 *)(param_1 + 0x84),param_1,param_2,param_4,param_5,param_6,param_3);
  }
  return;
}


