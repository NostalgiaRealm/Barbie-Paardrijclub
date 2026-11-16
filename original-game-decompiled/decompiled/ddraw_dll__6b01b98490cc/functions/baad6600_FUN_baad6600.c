
/* ==== FUN_baad6600 @ baad6600 ==== 
 * signature: undefined __cdecl FUN_baad6600(undefined2 * param_1, int param_2, undefined2 * param_3, int param_4, int param_5, int param_6)
 * body: baad6600-baad6645
 */

void __cdecl
FUN_baad6600(undefined2 *param_1,int param_2,undefined2 *param_3,int param_4,int param_5,int param_6
            )

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  
  if (0 < param_6) {
    do {
      iVar2 = param_5;
      puVar3 = param_1;
      puVar4 = param_3;
      if (0 < param_5) {
        do {
          uVar1 = *puVar3;
          puVar3 = puVar3 + -1;
          *puVar4 = uVar1;
          puVar4 = puVar4 + -1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      param_6 = param_6 + -1;
      param_3 = param_3 + param_4;
      param_1 = param_1 + param_2;
    } while (param_6 != 0);
  }
  return;
}


