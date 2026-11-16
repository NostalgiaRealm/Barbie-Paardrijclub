
/* ==== FUN_004a4730 @ 004a4730 ==== 
 * signature: undefined __fastcall FUN_004a4730(undefined4 * param_1)
 * body: 004a4730-004a475a
 */

void __fastcall FUN_004a4730(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)param_1[1];
  for (puVar2 = (undefined4 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 3) {
    FUN_00477530(puVar2);
  }
  FUN_007dd9e0((LPVOID)*param_1);
  return;
}


