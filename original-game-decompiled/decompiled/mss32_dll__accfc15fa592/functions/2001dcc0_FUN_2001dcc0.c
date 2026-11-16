
/* ==== FUN_2001dcc0 @ 2001dcc0 ==== 
 * signature: undefined __stdcall FUN_2001dcc0(int param_1, int param_2, int param_3)
 * body: 2001dcc0-2001dd06
 */

void FUN_2001dcc0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1 * 0xa0 + 0x7c + DAT_2003e370;
  *(float *)(iVar1 + 0x9c) =
       (float)((param_3 + -0x40) * 0x80 + param_2) * 0.00012207031 * *(float *)(iVar1 + 0x98);
  return;
}


