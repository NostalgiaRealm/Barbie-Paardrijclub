
/* ==== FUN_52227020 @ 52227020 ==== 
 * signature: undefined __cdecl FUN_52227020(int param_1)
 * body: 52227020-52227055
 */

void __cdecl FUN_52227020(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  *(undefined4 *)(iVar1 + 0x218) = 0;
  *(undefined4 *)(iVar1 + 0x21c) = 0;
  *(undefined4 *)(iVar1 + 0x6294) = 0;
  *(undefined4 *)(iVar1 + 0x6298) = 0;
  *(undefined4 *)(iVar1 + 0x629c) = 0;
  puVar3 = (undefined4 *)(iVar1 + 0x62a0);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  return;
}


