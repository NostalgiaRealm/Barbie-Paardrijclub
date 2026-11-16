
/* ==== FUN_500278c0 @ 500278c0 ==== 
 * signature: undefined __cdecl FUN_500278c0(int param_1)
 * body: 500278c0-5002790b
 */

void __cdecl FUN_500278c0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar2 = *(undefined4 **)(param_1 + 0x158);
  while (puVar3 = puVar2, puVar3 != (undefined4 *)0x0) {
    piVar1 = (int *)puVar3[0xc];
    puVar2 = (undefined4 *)puVar3[3];
    iVar4 = (**(code **)(*piVar1 + 0x60))(piVar1);
    if (iVar4 == -0x7789fe3e) {
      if (puVar3[10] == 0) {
        FUN_500268b0(puVar3);
      }
      else {
        (**(code **)(*piVar1 + 0x6c))(piVar1);
      }
    }
  }
  return;
}


