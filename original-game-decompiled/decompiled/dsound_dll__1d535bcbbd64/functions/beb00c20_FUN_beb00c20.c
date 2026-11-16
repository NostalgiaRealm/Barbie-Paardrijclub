
/* ==== FUN_beb00c20 @ beb00c20 ==== 
 * signature: undefined __cdecl FUN_beb00c20(int * param_1, int * param_2, undefined2 * param_3, undefined2 * param_4, int param_5)
 * body: beb00c20-beb00c91
 */

void __cdecl
FUN_beb00c20(int *param_1,int *param_2,undefined2 *param_3,undefined2 *param_4,int param_5)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  
  while (param_1 < param_2) {
    iVar3 = *param_1;
    iVar1 = param_1[1];
    param_1 = param_1 + 2;
    if (0x7fff < iVar3) {
      iVar3 = 0x7fff;
    }
    if (iVar3 < -0x7fff) {
      iVar3 = -0x7fff;
    }
    if (0x7fff < iVar1) {
      iVar1 = 0x7fff;
    }
    if (iVar1 < -0x7fff) {
      iVar1 = -0x7fff;
    }
    *param_3 = (short)iVar3;
    puVar2 = param_3 + 2;
    param_3[1] = (short)iVar1;
    param_3 = puVar2;
    if (param_4 <= puVar2) {
      param_3 = (undefined2 *)((int)puVar2 - param_5);
    }
  }
  return;
}


