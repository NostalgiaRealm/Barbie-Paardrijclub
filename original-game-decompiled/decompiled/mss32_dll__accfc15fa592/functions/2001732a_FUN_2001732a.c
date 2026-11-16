
/* ==== FUN_2001732a @ 2001732a ==== 
 * signature: undefined __cdecl FUN_2001732a(int param_1)
 * body: 2001732a-2001735c
 */

void __cdecl FUN_2001732a(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = *(uint *)(param_1 + 0x3c);
  puVar3 = *(undefined4 **)(param_1 + 0x40);
  for (uVar1 = uVar2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  for (uVar2 = uVar2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  return;
}


