
/* ==== FUN_00410552 @ 00410552 ==== 
 * signature: undefined __register FUN_00410552(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 00410552-00410553
 */

void FUN_00410552(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  if (param_3[2] != 0) {
    switch(*(undefined1 *)*param_3) {
    case 1:
    case 2:
    case 3:
    case 6:
      FUN_0040feb4();
      break;
    case 4:
      FUN_0040ffe4();
      break;
    case 5:
    case 10:
      FUN_004100b8();
      break;
    case 7:
      FUN_00410218();
      break;
    case 8:
      FUN_0041049c();
    }
  }
  return;
}


