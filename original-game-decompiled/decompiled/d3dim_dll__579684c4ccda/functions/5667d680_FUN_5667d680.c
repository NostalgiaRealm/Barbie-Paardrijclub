
/* ==== FUN_5667d680 @ 5667d680 ==== 
 * signature: undefined4 __cdecl FUN_5667d680(uint param_1, uint param_2, uint * param_3)
 * body: 5667d680-5667d6a2
 */

undefined4 __cdecl FUN_5667d680(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_1 + param_2;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}


