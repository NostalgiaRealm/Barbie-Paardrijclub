
/* ==== FUN_52227a90 @ 52227a90 ==== 
 * signature: uint * __cdecl FUN_52227a90(uint param_1)
 * body: 52227a90-52227b34
 */

uint * __cdecl FUN_52227a90(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint unaff_retaddr;
  uint *puVar3;
  uint local_4;
  
  puVar3 = &local_4;
  iVar1 = (*RLDDIMalloc)(&local_4,0x24);
  if (iVar1 != 0) {
    return (uint *)0x0;
  }
  *puVar3 = local_4;
  puVar3[1] = unaff_retaddr;
  puVar3[2] = param_1;
  uVar2 = FUN_52227b40(*puVar3);
  puVar3[3] = uVar2;
  uVar2 = FUN_52227b40(puVar3[1]);
  puVar3[4] = uVar2;
  uVar2 = FUN_52227b40(puVar3[2]);
  puVar3[5] = uVar2;
  puVar3[6] = (uint)puVar3;
  puVar3[7] = (uint)FUN_52227b60;
  puVar3[8] = (uint)FUN_52227bc0;
  return puVar3;
}


