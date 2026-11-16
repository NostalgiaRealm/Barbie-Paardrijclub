
/* ==== FUN_52227580 @ 52227580 ==== 
 * signature: undefined __cdecl FUN_52227580(int param_1)
 * body: 52227580-522275f9
 */

void __cdecl FUN_52227580(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    uVar2 = (*(uint *)(param_1 + 0x10) - param_1 == 0xc) - 1 & *(uint *)(param_1 + 0x10);
    while (uVar2 != 0) {
      uVar1 = *(uint *)(uVar2 + 4);
      (*RLDDIFree)(uVar2);
      uVar2 = (uVar1 - param_1 == 0xc) - 1 & uVar1;
    }
    uVar2 = (*(uint *)(param_1 + 8) - param_1 == 4) - 1 & *(uint *)(param_1 + 8);
    while (uVar2 != 0) {
      uVar1 = *(uint *)(uVar2 + 4);
      (*RLDDIFree)(uVar2);
      uVar2 = (uVar1 - param_1 == 4) - 1 & uVar1;
    }
    (*RLDDIFree)(param_1);
  }
  return;
}


