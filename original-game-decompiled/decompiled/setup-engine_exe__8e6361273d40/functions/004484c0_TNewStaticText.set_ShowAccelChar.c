
/* ==== TNewStaticText.set_ShowAccelChar @ 004484c0 ==== 
 * signature: undefined __register TNewStaticText.set_ShowAccelChar(int * param_1, char param_2)
 * body: 004484c0-004484e0
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewStaticText.set_ShowAccelChar
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewStaticText.set_ShowAccelChar
    */

void TNewStaticText_set_ShowAccelChar(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x41]) {
    *(char *)(param_1 + 0x41) = param_2;
    FUN_00416bc8(param_1);
    FUN_00448304(param_1);
  }
  return;
}


