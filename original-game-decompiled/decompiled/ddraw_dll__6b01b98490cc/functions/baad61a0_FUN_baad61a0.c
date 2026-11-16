
/* ==== FUN_baad61a0 @ baad61a0 ==== 
 * signature: undefined __cdecl FUN_baad61a0(undefined2 * param_1, int param_2, undefined2 * param_3, int param_4, int param_5, int param_6)
 * body: baad61a0-baad61fb
 */

void __cdecl
FUN_baad61a0(undefined2 *param_1,int param_2,undefined2 *param_3,int param_4,int param_5,int param_6
            )

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  
  puVar1 = param_3 + param_4 * param_6;
  for (; param_3 != puVar1; param_3 = param_3 + param_4) {
    puVar3 = param_1;
    for (puVar4 = param_3; puVar4 != param_3 + param_5; puVar4 = puVar4 + 1) {
      uVar2 = *puVar3;
      puVar3 = puVar3 + 1;
      *puVar4 = uVar2;
    }
    param_1 = param_1 + param_2;
  }
  return;
}


