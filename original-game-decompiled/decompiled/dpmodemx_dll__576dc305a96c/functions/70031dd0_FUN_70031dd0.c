
/* ==== FUN_70031dd0 @ 70031dd0 ==== 
 * signature: undefined __cdecl FUN_70031dd0(int param_1)
 * body: 70031dd0-70031def
 */

void __cdecl FUN_70031dd0(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = FUN_70031d90(uVar2);
    *(uint *)(param_1 + uVar2 * 4) = uVar1;
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 0x100);
  return;
}


