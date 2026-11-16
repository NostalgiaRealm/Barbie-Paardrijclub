
/* ==== FUN_beb00b50 @ beb00b50 ==== 
 * signature: undefined __cdecl FUN_beb00b50(int * param_1, int * param_2, undefined1 * param_3, undefined1 * param_4, int param_5)
 * body: beb00b50-beb00bca
 */

void __cdecl
FUN_beb00b50(int *param_1,int *param_2,undefined1 *param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  while (param_1 < param_2) {
    iVar1 = *param_1;
    iVar2 = param_1[1];
    param_1 = param_1 + 2;
    if (0x7fff < iVar1) {
      iVar1 = 0x7fff;
    }
    if (iVar1 < -0x7fff) {
      iVar1 = -0x7fff;
    }
    if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if (iVar2 < -0x7fff) {
      iVar2 = -0x7fff;
    }
    *param_3 = (char)((uint)(iVar1 + 0x8000) >> 8);
    param_3[1] = (char)((uint)(iVar2 + 0x8000) >> 8);
    param_3 = param_3 + 2;
    if (param_4 <= param_3) {
      param_3 = param_3 + -param_5;
    }
  }
  return;
}


