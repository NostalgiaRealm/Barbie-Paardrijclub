
/* ==== TNewStaticText.set_WordWrap @ 004484e4 ==== 
 * signature: undefined __register TNewStaticText.set_WordWrap(int * param_1, char param_2)
 * body: 004484e4-00448504
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewStaticText.set_WordWrap
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewStaticText.set_WordWrap */

void TNewStaticText_set_WordWrap(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x105)) {
    *(char *)((int)param_1 + 0x105) = param_2;
    FUN_00416bc8(param_1);
    FUN_00448304(param_1);
  }
  return;
}


