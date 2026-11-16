
/* ==== FUN_50027910 @ 50027910 ==== 
 * signature: undefined __cdecl FUN_50027910(int param_1)
 * body: 50027910-5002795c
 */

void __cdecl FUN_50027910(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0x11;
  puVar4 = (undefined4 *)(param_1 + 0x110);
  do {
    puVar2 = (undefined4 *)*puVar4;
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)puVar2[1];
      FUN_50035ff0(puVar2[9],0x50026830,(int)puVar2);
      FUN_50026840(puVar2);
      puVar2 = puVar1;
    }
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


