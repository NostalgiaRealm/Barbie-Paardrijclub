
/* ==== FUN_beb009e0 @ beb009e0 ==== 
 * signature: undefined __cdecl FUN_beb009e0(int * param_1, int * param_2, undefined1 * param_3, undefined1 * param_4, int param_5)
 * body: beb009e0-beb00a16
 */

void __cdecl
FUN_beb009e0(int *param_1,int *param_2,undefined1 *param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  
  while (param_1 < param_2) {
    iVar1 = *param_1;
    param_1 = param_1 + 1;
    *param_3 = (char)((uint)(iVar1 + 0x8000) >> 8);
    param_3 = param_3 + 1;
    if (param_4 <= param_3) {
      param_3 = param_3 + -param_5;
    }
  }
  return;
}


