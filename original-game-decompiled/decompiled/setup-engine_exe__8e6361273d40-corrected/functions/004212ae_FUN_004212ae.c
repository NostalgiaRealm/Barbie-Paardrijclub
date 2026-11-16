
/* ==== FUN_004212ae @ 004212ae ==== 
 * signature: undefined __register FUN_004212ae(int * param_1, int * param_2)
 * body: 004212ae-004212af
 */

void FUN_004212ae(int *param_1,int *param_2)

{
  HBRUSH hbr;
  RECT RStack_1c;
  int *piStack_c;
  int *piStack_8;
  
  piStack_c = param_2;
  piStack_8 = param_1;
  if (*param_2 == 0x14) {
    hbr = (HBRUSH)FUN_0041abb4(param_1[0x2f]);
    (**(code **)(*piStack_8 + 0x2c))(piStack_8,&RStack_1c);
    FillRect((HDC)piStack_c[1],&RStack_1c,hbr);
    piStack_c[3] = 1;
  }
  else if (*param_2 == 0x84) {
    FUN_00421264();
    if (piStack_c[3] == 1) {
      piStack_c[3] = -1;
    }
  }
  else {
    FUN_00421264();
  }
  return;
}


