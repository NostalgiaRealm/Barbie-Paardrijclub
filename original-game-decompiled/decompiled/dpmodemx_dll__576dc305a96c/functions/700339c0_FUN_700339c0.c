
/* ==== FUN_700339c0 @ 700339c0 ==== 
 * signature: undefined __cdecl FUN_700339c0(int param_1, HCALL param_2, int param_3)
 * body: 700339c0-700339e7
 */

void __cdecl FUN_700339c0(int param_1,HCALL param_2,int param_3)

{
  LONG LVar1;
  
  if (param_3 == 4) {
    LVar1 = lineAnswer(param_2,(LPCSTR)0x0,0);
    if (-1 < LVar1) {
      *(HCALL *)(param_1 + 8) = param_2;
      *(LONG *)(param_1 + 0x24) = LVar1;
    }
  }
  return;
}


