
/* ==== FUN_004aadb0 @ 004aadb0 ==== 
 * signature: undefined __fastcall FUN_004aadb0(undefined4 * param_1)
 * body: 004aadb0-004aaddb
 */

void __fastcall FUN_004aadb0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)param_1[1];
  for (puVar2 = (undefined4 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 0x18) {
    (**(code **)*puVar2)(0);
  }
  FUN_007dd9e0((LPVOID)*param_1);
  return;
}


