
/* ==== FUN_70023760 @ 70023760 ==== 
 * signature: uint __cdecl FUN_70023760(int param_1)
 * body: 70023760-700237fc
 */

uint __cdecl FUN_70023760(int param_1)

{
  int iVar1;
  int iVar2;
  byte **ppbVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  byte *pbStack_34;
  byte local_24 [12];
  undefined4 local_18 [6];
  
  if (param_1 == -1) {
    return 0x80004005;
  }
  puVar4 = local_18;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  pbStack_34 = local_24;
  local_24[0] = 0x18;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  iVar1 = Ordinal_7(param_1,1000,0x4007,local_18);
  if (iVar1 == -1) {
    Ordinal_111();
    return 0x80004005;
  }
  iVar1 = 6;
  bVar6 = false;
  iVar2 = 0;
  bVar7 = true;
  pbStack_34 = (byte *)0x0;
  ppbVar3 = &pbStack_34;
  pbVar5 = local_24;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar6 = *(byte *)ppbVar3 < *pbVar5;
    bVar7 = *(byte *)ppbVar3 == *pbVar5;
    ppbVar3 = (byte **)((int)ppbVar3 + 1);
    pbVar5 = pbVar5 + 1;
  } while (bVar7);
  if (!bVar7) {
    iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
  }
  return (iVar2 != 0) - 1 & 0x80004005;
}


