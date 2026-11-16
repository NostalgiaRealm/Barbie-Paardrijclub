
/* ==== FUN_56673e40 @ 56673e40 ==== 
 * signature: undefined4 __cdecl FUN_56673e40(int param_1)
 * body: 56673e40-56674086
 */

undefined4 __cdecl FUN_56673e40(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int unaff_EBX;
  uint uVar6;
  undefined1 **ppuVar7;
  uint local_22c;
  undefined1 *apuStack_228 [4];
  undefined4 uStack_218;
  undefined1 *puStack_214;
  undefined1 uStack_210;
  undefined1 uStack_20f;
  undefined2 uStack_20e;
  undefined4 uStack_208;
  undefined4 uStack_204;
  uint uStack_200;
  undefined1 *puStack_1fc;
  undefined4 uStack_1f8;
  undefined1 auStack_1f4 [4];
  undefined1 *puStack_1f0;
  undefined1 auStack_1e4 [4];
  undefined1 *puStack_1e0;
  undefined1 auStack_1d4 [20];
  uint uStack_1c0;
  undefined1 auStack_18c [20];
  int iStack_178;
  undefined1 auStack_144 [4];
  undefined1 *puStack_140;
  undefined1 auStack_a4 [4];
  undefined1 *puStack_a0;
  
  uVar6 = *(uint *)(param_1 + 0x9f4);
  iVar1 = **(int **)(param_1 + 0x54c);
  if (((*(int *)(param_1 + 0xa04) == 0) && (**(short **)(param_1 + 0x9ec) == 0)) &&
     ((*(short **)(param_1 + 0x9ec))[1] == 0)) {
    return 0;
  }
  FUN_56674090(iVar1);
  Ordinal_97(DAT_5668744c);
  D3DHAL_LockDibEngine(iVar1);
  uStack_208 = 0;
  uStack_204 = 0;
  uStack_200 = 0;
  puStack_1fc = (undefined1 *)0x0;
  uStack_1f8 = 0;
  ppuVar7 = apuStack_228;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *ppuVar7 = (undefined1 *)0x0;
    ppuVar7 = ppuVar7 + 1;
  }
  puStack_140 = auStack_1d4;
  puStack_1f0 = auStack_144;
  puStack_a0 = auStack_18c;
  puStack_1e0 = auStack_a4;
  local_22c = 0;
  iStack_178 = unaff_EBX;
  if (*(int *)(param_1 + 0xa04) != -1) {
    iVar3 = 0;
    do {
      puVar4 = (ushort *)(*(int *)(param_1 + 0x9ec) + iVar3);
      if (*puVar4 != 0) {
        uStack_208 = *(undefined4 *)(iVar1 + 100);
        uStack_204 = 0;
        uStack_200 = (uint)*puVar4;
        puStack_1fc = auStack_1f4;
        uStack_1c0 = uVar6;
        (**(code **)(*(int *)(iVar1 + 0x48) + 0x1c))(&uStack_208);
        uVar6 = uVar6 + (uint)*(ushort *)(*(int *)(param_1 + 0x9ec) + iVar3) * 8 + 0x1f & 0xffffffe0
        ;
      }
      iVar5 = *(int *)(param_1 + 0x9ec) + iVar3;
      if (*(short *)(iVar5 + 2) != 0) {
        uStack_1c0 = *(uint *)(param_1 + 0x9f4);
        apuStack_228[0] = *(undefined1 **)(iVar1 + 100);
        apuStack_228[3] = auStack_1e4;
        puStack_214 = auStack_1f4;
        apuStack_228[1] = (undefined1 *)0x0;
        apuStack_228[2] = (undefined1 *)0x0;
        uStack_218 = 0;
        uStack_210 = 3;
        uStack_20f = 8;
        uStack_20e = *(undefined2 *)(iVar5 + 4);
        iStack_178 = unaff_EBX;
        (**(code **)(*(int *)(iVar1 + 0x48) + 0x20))(apuStack_228);
        iVar5 = *(int *)(param_1 + 0x9ec) + iVar3;
        uVar6 = uVar6 + (uint)*(ushort *)(iVar5 + 2) * 0x20;
        unaff_EBX = unaff_EBX + (uint)*(ushort *)(iVar5 + 4) * 8;
      }
      iVar3 = iVar3 + 6;
      local_22c = local_22c + 1;
    } while (local_22c < *(int *)(param_1 + 0xa04) + 1U);
  }
  D3DHAL_UnlockDibEngine(iVar1);
  Ordinal_98(DAT_5668744c);
  puVar2 = *(undefined4 **)(param_1 + 0x9ec);
  *(undefined4 *)(param_1 + 0x9f8) = 0;
  *(undefined4 *)(param_1 + 0xa00) = 0;
  *(undefined4 *)(param_1 + 0xa04) = 0;
  *puVar2 = 0;
  *(undefined2 *)(puVar2 + 1) = 0;
  return 0;
}


