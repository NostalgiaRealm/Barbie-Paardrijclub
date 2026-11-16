
/* ==== FUN_004c2cc0 @ 004c2cc0 ==== 
 * signature: undefined __thiscall FUN_004c2cc0(void * this, short * param_1, int * param_2)
 * body: 004c2cc0-004c2d5b
 */

void __thiscall FUN_004c2cc0(void *this,short *param_1,int *param_2)

{
  uint local_1c;
  int local_c;
  
  FUN_004c4430(*(int **)((int)this + 0x4c));
  if (*param_1 < 9) {
    *param_2 = 1;
    return;
  }
  if (*param_1 == 0x10) {
    *param_2 = (-(uint)(local_c != 0x7e0) & 0xfffffffe) + 4;
    if ((local_1c & 1) != 0) {
      *param_2 = 3;
      return;
    }
  }
  else {
    *param_1 = 0x20;
    *param_2 = ((local_1c & 1) != 0) + 5;
  }
  return;
}


