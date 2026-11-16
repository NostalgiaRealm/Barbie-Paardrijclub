
/* ==== FUN_500344e0 @ 500344e0 ==== 
 * signature: undefined __cdecl FUN_500344e0(int param_1)
 * body: 500344e0-50034503
 */

void __cdecl FUN_500344e0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_50010ea0((int)puVar2);
    puVar2 = puVar1;
  }
  FUN_50010ea0(param_1);
  return;
}


