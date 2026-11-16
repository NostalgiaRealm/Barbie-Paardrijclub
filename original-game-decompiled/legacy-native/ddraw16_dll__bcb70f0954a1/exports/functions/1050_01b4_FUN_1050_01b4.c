
/* ==== FUN_1050_01b4 @ 1050:01b4 ==== 
 * signature: undefined __cdecl16far FUN_1050_01b4(void)
 * body: 1050:01b4-1050:021a
 */

undefined2 __cdecl16far FUN_1050_01b4(void)

{
  ulong *puVar1;
  undefined2 uVar2;
  int iVar3;
  ulong *puVar4;
  undefined2 unaff_SS;
  undefined2 *puVar5;
  undefined2 local_96;
  undefined2 local_94;
  ulong local_92;
  ulong local_8e;
  
  local_96 = 0x94;
  local_94 = 0;
  puVar4 = &local_92;
  for (iVar3 = 0x24; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar1 = 0;
  }
  puVar5 = &local_96;
  Ordinal_149();
  if ((local_92 < 5) && ((local_92 != 4 || (local_8e < 10)))) {
    iVar3 = FUN_1050_004a(puVar5);
    uVar2 = 0;
    if (iVar3 != 0) {
      uVar2 = FUN_1050_00d8(1);
      return uVar2;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


