
/* ==== FUN_baab1bb0 @ baab1bb0 ==== 
 * signature: undefined __stdcall FUN_baab1bb0(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: baab1bb0-baab1bbd
 */

void FUN_baab1bb0(undefined4 *param_1,undefined4 *param_2,HANDLE param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_1ec [8];
  uint auStack_1cc [4];
  undefined1 *puStack_1bc;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 auStack_1a8 [8];
  undefined4 uStack_188;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_120;
  undefined4 uStack_e8;
  undefined4 uStack_24;
  
  puVar4 = auStack_1cc;
  for (iVar3 = 0x73; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  uStack_168 = 0;
  uStack_15c = 0;
  uStack_160 = 0;
  auStack_1cc[0] = 0x1cc;
  puStack_1bc = &DAT_000a0000;
  uStack_e8 = 0;
  if ((*(byte *)(param_2 + 4) & 8) == 0) {
    puStack_1bc = (undefined1 *)0xbad00bad;
  }
  uStack_1b0 = param_2[1];
  uStack_1b4 = *param_2;
  uStack_1ac = param_2[2];
  FUN_baab3e50((HDC)0x0,(int)param_2,auStack_1ec);
  puVar2 = auStack_1ec;
  puVar5 = auStack_1a8;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  uStack_120 = 0;
  uStack_24 = 0;
  uStack_174 = 0;
  uStack_170 = 0;
  uStack_188 = 4;
  uStack_180 = 4;
  uStack_17c = 4;
  auStack_1cc[1] = 0;
  auStack_1cc[2] = 0;
  auStack_1cc[3] = 0;
  puVar2 = FUN_baaa22f0(auStack_1cc,1,param_1,param_3,(LPCSTR)0x0,0);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = puVar2[1];
    puVar2[1] = uVar1 | 0x10;
    if ((*(byte *)(param_2 + 4) & 8) != 0) {
      puVar2[1] = uVar1 | 0x100010;
    }
    if (puVar2[0x118] != 0) {
      puVar2[0x118] = 0;
      puVar2[0x117] = &DAT_baad90f0;
    }
  }
  return;
}


