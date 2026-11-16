
/* ==== FUN_0049aa30 @ 0049aa30 ==== 
 * signature: undefined __cdecl FUN_0049aa30(short * param_1, short * param_2, int param_3, int param_4, int param_5, int param_6, short param_7)
 * body: 0049aa30-0049aa88
 */

void __cdecl
FUN_0049aa30(short *param_1,short *param_2,int param_3,int param_4,int param_5,int param_6,
            short param_7)

{
  int iVar1;
  
  for (; iVar1 = param_4, param_3 != 0; param_3 = param_3 + -1) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      if (param_7 != *param_1) {
        *param_2 = *param_1;
      }
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    param_1 = (short *)((int)param_1 + param_5);
    param_2 = (short *)((int)param_2 + param_6);
  }
  return;
}


