
/* ==== FUN_2bfd5010 @ 2bfd5010 ==== 
 * signature: int __stdcall FUN_2bfd5010(short * param_1, short * param_2, int param_3)
 * body: 2bfd5010-2bfd5078
 */

int FUN_2bfd5010(short *param_1,short *param_2,int param_3)

{
  int iVar1;
  
  FUN_2bfd7260();
  FUN_2bfd5680(*param_1,(wchar_t *)&stack0xfffffff4);
  FUN_2bfd7260();
  FUN_2bfd5680(*param_2,(wchar_t *)&stack0xfffffff4);
  iVar1 = FUN_2bfdb600((wint_t *)&stack0xfffffff4,(wint_t *)&stack0xfffffff4);
  if (param_3 != 0) {
    return (int)(short)iVar1;
  }
  return -(int)(short)iVar1;
}


