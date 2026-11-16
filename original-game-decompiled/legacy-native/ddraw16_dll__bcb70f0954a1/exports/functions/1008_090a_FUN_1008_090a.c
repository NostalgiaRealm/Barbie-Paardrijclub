
/* ==== FUN_1008_090a @ 1008:090a ==== 
 * signature: undefined __cdecl16far FUN_1008_090a(void)
 * body: 1008:090a-1008:0d31
 */

void __cdecl16far FUN_1008_090a(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  *param_2 = 0x1cc;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  puVar6 = (undefined4 *)param_2;
  puVar6[1] = *(undefined4 *)(iVar5 + 4);
  puVar6[2] = *(undefined4 *)(iVar5 + 8);
  puVar6[3] = *(undefined4 *)(iVar5 + 0xc);
  puVar3 = (undefined4 *)(iVar5 + 0x10);
  puVar7 = puVar6 + 4;
  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  puVar6[0x18] = *(undefined4 *)(iVar5 + 0x60);
  puVar6[0x19] = *(undefined4 *)(iVar5 + 100);
  puVar6[0x1a] = *(undefined4 *)(iVar5 + 0x68);
  puVar6[0x1b] = *(undefined4 *)(iVar5 + 0x6c);
  puVar6[0x1c] = *(undefined4 *)(iVar5 + 0x70);
  puVar6[0x1d] = *(undefined4 *)(iVar5 + 0x74);
  puVar6[0x1e] = *(undefined4 *)(iVar5 + 0x78);
  puVar6[0x1f] = *(undefined4 *)(iVar5 + 0x7c);
  puVar6[0x20] = *(undefined4 *)(iVar5 + 0x80);
  puVar6[0x21] = *(undefined4 *)(iVar5 + 0x84);
  puVar6[0x22] = *(undefined4 *)(iVar5 + 0x88);
  puVar6[0x23] = *(undefined4 *)(iVar5 + 0x8c);
  puVar6[0x24] = *(undefined4 *)(iVar5 + 0x90);
  puVar6[0x25] = *(undefined4 *)(iVar5 + 0x94);
  puVar6[0x26] = *(undefined4 *)(iVar5 + 0x98);
  puVar6[0x27] = *(undefined4 *)(iVar5 + 0x9c);
  puVar6[0x28] = *(undefined4 *)(iVar5 + 0xa0);
  puVar6[0x29] = *(undefined4 *)(iVar5 + 0xa4);
  puVar6[0x2a] = *(undefined4 *)(iVar5 + 0xa8);
  puVar6[0x2b] = *(undefined4 *)(iVar5 + 0xac);
  puVar6[0x2c] = *(undefined4 *)(iVar5 + 0xb0);
  puVar6[0x2d] = *(undefined4 *)(iVar5 + 0xb4);
  puVar6[0x2e] = *(undefined4 *)(iVar5 + 0xb8);
  puVar6[0x2f] = *(undefined4 *)(iVar5 + 0xbc);
  puVar6[0x30] = *(undefined4 *)(iVar5 + 0xc0);
  puVar6[0x39] = *(undefined4 *)(iVar5 + 0xe4);
  puVar6[0x3a] = *(undefined4 *)(iVar5 + 0xe8);
  puVar6[0x3b] = *(undefined4 *)(iVar5 + 0xec);
  puVar6[0x3c] = *(undefined4 *)(iVar5 + 0xf0);
  puVar6[0x3d] = *(undefined4 *)(iVar5 + 0xf4);
  puVar6[0x3e] = *(undefined4 *)(iVar5 + 0xf8);
  puVar6[0x3f] = *(undefined4 *)(iVar5 + 0xfc);
  puVar6[0x43] = 0;
  puVar6[0x44] = 0;
  puVar6[0x45] = 0;
  puVar6[0x4e] = 0;
  puVar6[0x4f] = 0;
  puVar6[0x50] = 0;
  puVar6[0x59] = 0;
  puVar6[0x5a] = 0;
  puVar6[0x5b] = 0;
  puVar6[0x40] = *(undefined4 *)(iVar5 + 0x100);
  puVar6[0x41] = *(undefined4 *)(iVar5 + 0x104);
  puVar6[0x42] = *(undefined4 *)(iVar5 + 0x108);
  puVar6[100] = 0;
  puVar6[0x65] = 0;
  puVar6[0x66] = 0;
  puVar7 = puVar6 + 0x31;
  puVar3 = (undefined4 *)(iVar5 + 0xc4);
  iVar4 = 8;
  do {
    *puVar7 = *puVar3;
    puVar7[0x15] = 0;
    *(undefined2 *)((int)puVar7 + 0x82) = 0;
    *(undefined2 *)(puVar7 + 0x20) = 0;
    *(undefined2 *)((int)puVar7 + 0xae) = 0;
    *(undefined2 *)(puVar7 + 0x2b) = 0;
    puVar7 = puVar7 + 1;
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar6[0x67] = *(undefined4 *)(iVar5 + 0x10c);
  puVar6[0x68] = 0;
  puVar6[0x69] = *(undefined4 *)(iVar5 + 0x114);
  puVar6[0x6a] = *(undefined4 *)(iVar5 + 0x118);
  puVar6[0x6b] = *(undefined4 *)(iVar5 + 0x11c);
  puVar6[0x6c] = *(undefined4 *)(iVar5 + 0x120);
  puVar6[0x6d] = *(undefined4 *)(iVar5 + 0x124);
  puVar6[0x6e] = *(undefined4 *)(iVar5 + 0x128);
  puVar6[0x6f] = *(undefined4 *)(iVar5 + 300);
  puVar6[0x70] = 0;
  puVar6[0x71] = 0;
  puVar6[0x72] = 0;
  return;
}


