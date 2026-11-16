
/* ==== FUN_2000cdce @ 2000cdce ==== 
 * signature: undefined4 __stdcall FUN_2000cdce(int param_1)
 * body: 2000cdce-2000cdcf
 */

undefined4 FUN_2000cdce(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  switch(*(undefined4 *)(param_1 + 0x44)) {
  case 1:
  case 2:
    return 2;
  case 3:
    return 4;
  default:
    return 1;
  case 5:
  case 7:
    return *(undefined4 *)(param_1 + 0x8a8);
  }
}


