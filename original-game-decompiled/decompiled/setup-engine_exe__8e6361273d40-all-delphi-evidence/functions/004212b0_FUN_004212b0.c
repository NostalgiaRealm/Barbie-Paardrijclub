
/* ==== FUN_004212b0 @ 004212b0 ==== 
 * signature: undefined __register FUN_004212b0(int * param_1, int * param_2)
 * body: 004212b0-00421327
 */

void FUN_004212b0(int *param_1,int *param_2)

{
  HBRUSH hbr;
  RECT local_1c;
  int *local_c;
  int *local_8;
  
  local_c = param_2;
  local_8 = param_1;
  if (*param_2 == 0x14) {
    hbr = (HBRUSH)FUN_0041abb4(param_1[0x2f]);
    (**(code **)(*local_8 + 0x2c))(local_8,&local_1c);
    FillRect((HDC)local_c[1],&local_1c,hbr);
    local_c[3] = 1;
  }
  else if (*param_2 == 0x84) {
    FUN_00421264();
    if (local_c[3] == 1) {
      local_c[3] = -1;
    }
  }
  else {
    FUN_00421264();
  }
  return;
}


