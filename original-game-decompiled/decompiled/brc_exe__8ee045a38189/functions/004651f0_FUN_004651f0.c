
/* ==== FUN_004651f0 @ 004651f0 ==== 
 * signature: undefined __cdecl FUN_004651f0(int param_1, int param_2)
 * body: 004651f0-00465207
 */

void __cdecl FUN_004651f0(int param_1,int param_2)

{
  int iVar1;
  
  while (param_2 != 0) {
    iVar1 = param_1 % param_2;
    param_1 = param_2;
    param_2 = iVar1;
  }
  return;
}


