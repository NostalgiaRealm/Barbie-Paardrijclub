
/* ==== TNewStaticText.virtual_23 @ 004481c0 ==== 
 * signature: undefined __register TNewStaticText.virtual_23(int * param_1, int * param_2)
 * body: 004481c0-00448203
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewStaticText.virtual_23
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewStaticText.virtual_23 */

void TNewStaticText_virtual_23(int *param_1,int *param_2)

{
  TWinControl_virtual_23(param_1,param_2);
  FUN_004167a0(param_1,(int)param_2,(LPCSTR)DelphiKnownData_00448204);
  param_2[1] = param_2[1] | 0x100;
  if (*(char *)((int)param_1 + 0x105) == '\0') {
    param_2[1] = param_2[1] | 0xc;
  }
  if ((char)param_1[0x41] == '\0') {
    param_2[1] = param_2[1] | 0x80;
  }
  return;
}


