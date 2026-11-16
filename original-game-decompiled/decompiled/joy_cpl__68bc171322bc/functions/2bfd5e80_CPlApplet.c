
/* ==== CPlApplet @ 2bfd5e80 ==== 
 * signature: undefined4 __stdcall CPlApplet(HWND param_1, undefined4 param_2, int param_3, undefined4 * param_4)
 * body: 2bfd5e80-2bfd5ee8
 */

undefined4 CPlApplet(HWND param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
                    /* 0x5e80  1  CPlApplet */
  switch(param_2) {
  case 1:
    return 1;
  case 2:
    return 1;
  case 3:
    *param_4 = 0x66;
    param_4[1] = 0x434;
    param_4[2] = 1099;
    param_4[3] = 0;
    return 0;
  default:
    return 1;
  case 5:
    break;
  case 7:
    return 0;
  }
  if (param_3 == 0) {
    ShowJoyCPL(param_1);
  }
  return 0;
}


