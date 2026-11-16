
/* ==== FUN_54446ec0 @ 54446ec0 ==== 
 * signature: uint __cdecl FUN_54446ec0(int param_1, uint param_2)
 * body: 54446ec0-54446f2b
 */

uint __cdecl FUN_54446ec0(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = param_2 / 0xfb;
  puVar3 = *(undefined4 **)(param_1 + (param_2 % 0xfb) * 4);
  if (puVar3 != (undefined4 *)0x0) {
    while (puVar1 = puVar3 + 2, *puVar1 != param_2) {
      puVar3 = (undefined4 *)puVar3[1];
      if (puVar3 == (undefined4 *)0x0) {
        return *puVar1;
      }
    }
    if ((code *)puVar3[3] != (code *)0x0) {
      (*(code *)puVar3[3])(puVar3[4]);
    }
    if ((undefined4 *)puVar3[1] != (undefined4 *)0x0) {
      *(undefined4 *)puVar3[1] = *puVar3;
    }
    *(undefined4 *)*puVar3 = puVar3[1];
    puVar3[1] = 0;
    *puVar3 = 0;
    uVar2 = FUN_54446f30(param_1,puVar3);
  }
  return uVar2;
}


