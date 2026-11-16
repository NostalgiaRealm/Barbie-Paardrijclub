
/* ==== FUN_baad65b0 @ baad65b0 ==== 
 * signature: undefined __cdecl FUN_baad65b0(undefined2 * param_1, int param_2, undefined2 * param_3, int param_4, int param_5, int param_6)
 * body: baad65b0-baad65fa
 */

void __cdecl
FUN_baad65b0(undefined2 *param_1,int param_2,undefined2 *param_3,int param_4,int param_5,int param_6
            )

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  if (0 < param_6) {
    do {
      puVar3 = param_1;
      for (puVar2 = param_3; puVar2 != param_3 + param_5; puVar2 = puVar2 + 1) {
        uVar1 = *puVar3;
        puVar3 = puVar3 + 1;
        *puVar2 = uVar1;
      }
      param_1 = param_1 + -param_2;
      param_3 = param_3 + -param_4;
      param_6 = param_6 + -1;
    } while (param_6 != 0);
  }
  return;
}


