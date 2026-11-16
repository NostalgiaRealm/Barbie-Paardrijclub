
/* ==== FUN_004643e0 @ 004643e0 ==== 
 * signature: undefined __cdecl FUN_004643e0(uint * param_1, uint * param_2)
 * body: 004643e0-00464442
 */

void __cdecl FUN_004643e0(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *param_2;
  uVar4 = param_2[1];
  if (uVar3 < *param_1) {
    if (param_1 != param_2) {
      do {
        puVar2 = param_2 + -2;
        *param_2 = param_2[-2];
        param_2[1] = param_2[-1];
        param_2 = puVar2;
      } while (puVar2 != param_1);
      *param_1 = uVar3;
      param_1[1] = uVar4;
      return;
    }
  }
  else {
    uVar3 = *param_2;
    uVar4 = param_2[1];
    uVar1 = param_2[-2];
    param_1 = param_2;
    while (uVar3 < uVar1) {
      *param_1 = param_1[-2];
      param_1[1] = param_1[-1];
      uVar1 = param_1[-4];
      param_1 = param_1 + -2;
    }
  }
  *param_1 = uVar3;
  param_1[1] = uVar4;
  return;
}


