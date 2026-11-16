
/* ==== FUN_baaa3570 @ baaa3570 ==== 
 * signature: undefined __cdecl FUN_baaa3570(int param_1)
 * body: baaa3570-baaa3772
 */

void __cdecl FUN_baaa3570(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  
  if ((*(uint *)(param_1 + 4) & 0x4000) != 0) {
    *(uint *)(param_1 + 0x484) = *(uint *)(param_1 + 0x484) & *(uint *)(param_1 + 0x194);
    *(uint *)(param_1 + 0x488) = *(uint *)(param_1 + 0x488) & *(uint *)(param_1 + 0x198);
    *(uint *)(param_1 + 0x48c) = *(uint *)(param_1 + 0x48c) & *(uint *)(param_1 + 0x19c);
    *(uint *)(param_1 + 0x490) = *(uint *)(param_1 + 0x490) & *(uint *)(param_1 + 0x1a0);
    *(uint *)(param_1 + 0x52c) = *(uint *)(param_1 + 0x52c) & *(uint *)(param_1 + 0x23c);
    *(uint *)(param_1 + 0x530) = *(uint *)(param_1 + 0x530) & *(uint *)(param_1 + 0x240);
    *(uint *)(param_1 + 0x534) = *(uint *)(param_1 + 0x534) & *(uint *)(param_1 + 0x244);
    *(uint *)(param_1 + 0x558) = *(uint *)(param_1 + 0x558) & *(uint *)(param_1 + 0x268);
    *(uint *)(param_1 + 0x55c) = *(uint *)(param_1 + 0x55c) & *(uint *)(param_1 + 0x26c);
    *(uint *)(param_1 + 0x560) = *(uint *)(param_1 + 0x560) & *(uint *)(param_1 + 0x270);
    *(uint *)(param_1 + 0x584) = *(uint *)(param_1 + 0x584) & *(uint *)(param_1 + 0x294);
    *(uint *)(param_1 + 0x588) = *(uint *)(param_1 + 0x588) & *(uint *)(param_1 + 0x298);
    iVar2 = 8;
    *(uint *)(param_1 + 0x58c) = *(uint *)(param_1 + 0x58c) & *(uint *)(param_1 + 0x29c);
    puVar3 = (uint *)(param_1 + 0x4e4);
    do {
      *puVar3 = *puVar3 & puVar3[-0xbc];
      puVar3[0x15] = puVar3[0x15] & puVar3[-0xa7];
      puVar3[0x20] = puVar3[0x20] & puVar3[-0x9c];
      iVar2 = iVar2 + -1;
      puVar3[0x2b] = puVar3[0x2b] & puVar3[-0x91];
      puVar3 = puVar3 + 1;
    } while (iVar2 != 0);
    *(uint *)(param_1 + 0x504) = *(uint *)(param_1 + 0x504) & *(uint *)(param_1 + 0x214);
    iVar2 = *(int *)(param_1 + 0x5fc);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & *(uint *)(*(int *)(param_1 + 0x5f8) + 4);
      *(uint *)(*(int *)(param_1 + 0x5fc) + 8) =
           *(uint *)(*(int *)(param_1 + 0x5fc) + 8) & *(uint *)(*(int *)(param_1 + 0x5f8) + 8);
      *(uint *)(*(int *)(param_1 + 0x5fc) + 0xc) =
           *(uint *)(*(int *)(param_1 + 0x5fc) + 0xc) & *(uint *)(*(int *)(param_1 + 0x5f8) + 0xc);
      *(uint *)(*(int *)(param_1 + 0x5fc) + 0x10) =
           *(uint *)(*(int *)(param_1 + 0x5fc) + 0x10) & *(uint *)(*(int *)(param_1 + 0x5f8) + 0x10)
      ;
      iVar2 = 0;
      do {
        puVar3 = (uint *)(*(int *)(param_1 + 0x5f8) + 0x14 + iVar2);
        puVar1 = (uint *)(*(int *)(param_1 + 0x5fc) + 0x14 + iVar2);
        iVar2 = iVar2 + 4;
        *(uint *)(*(int *)(param_1 + 0x5fc) + 0x10 + iVar2) = *puVar1 & *puVar3;
      } while (iVar2 < 0x20);
    }
  }
  return;
}


