
/* ==== FUN_50034800 @ 50034800 ==== 
 * signature: undefined4 __cdecl FUN_50034800(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 50034800-50034853
 */

undefined4 __cdecl FUN_50034800(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined **ppuVar4;
  
  pcVar1 = (code *)param_1[1];
  iVar2 = param_1[2];
  ppuVar4 = (undefined **)*param_1;
  if (ppuVar4 != &PTR_LOOP_5004fb58) {
    do {
      iVar3 = (*pcVar1)(iVar2,param_2,ppuVar4[4]);
      if (iVar3 < 0) {
        ppuVar4 = (undefined **)ppuVar4[1];
      }
      else {
        if (iVar3 < 1) {
          *param_3 = ppuVar4;
          return 0;
        }
        ppuVar4 = (undefined **)ppuVar4[2];
      }
    } while (ppuVar4 != &PTR_LOOP_5004fb58);
  }
  return 0x88760311;
}


