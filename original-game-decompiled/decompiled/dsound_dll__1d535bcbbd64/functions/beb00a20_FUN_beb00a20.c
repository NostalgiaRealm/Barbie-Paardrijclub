
/* ==== FUN_beb00a20 @ beb00a20 ==== 
 * signature: undefined __cdecl FUN_beb00a20(int * param_1, int * param_2, undefined1 * param_3, undefined1 * param_4, int param_5)
 * body: beb00a20-beb00a67
 */

void __cdecl
FUN_beb00a20(int *param_1,int *param_2,undefined1 *param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  while (param_1 < param_2) {
    iVar1 = *param_1;
    iVar2 = param_1[1];
    param_1 = param_1 + 2;
    *param_3 = (char)((uint)(iVar1 + 0x8000) >> 8);
    param_3[1] = (char)((uint)(iVar2 + 0x8000) >> 8);
    param_3 = param_3 + 2;
    if (param_4 <= param_3) {
      param_3 = param_3 + -param_5;
    }
  }
  return;
}


