
/* ==== FUN_7004d010 @ 7004d010 ==== 
 * signature: bool __cdecl FUN_7004d010(int param_1, undefined4 param_2)
 * body: 7004d010-7004d12f
 */

bool __cdecl FUN_7004d010(int param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  DWORD DVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128 [10];
  byte local_100 [256];
  
  local_134 = DAT_700676b4;
  local_130 = DAT_700676b8;
  local_12c = DAT_700676bc;
  DVar3 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_100,0x100);
  if (DVar3 == 0) {
    return false;
  }
  uVar6 = 0xffffffff;
  pbVar8 = local_100;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
  } while (bVar1 != 0);
  uVar7 = 0xffffffff;
  pcVar9 = (char *)&local_134;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar2 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar2 != '\0');
  if (~uVar6 < ~uVar7) {
    return false;
  }
  uVar6 = 0xffffffff;
  pbVar8 = local_100;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
  } while (bVar1 != 0);
  uVar7 = 0xffffffff;
  pcVar9 = (char *)&local_134;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar2 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar2 != '\0');
  pbVar8 = local_100 + (~uVar6 - ~uVar7);
  FUN_700440a0((char *)pbVar8);
  pbVar4 = (byte *)&local_134;
  do {
    bVar1 = *pbVar8;
    bVar11 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_7004d0db:
      iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_7004d0e0;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar8[1];
    bVar11 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_7004d0db;
    pbVar8 = pbVar8 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar5 = 0;
LAB_7004d0e0:
  if (iVar5 != 0) {
    return false;
  }
  puVar10 = local_128;
  for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  local_128[2] = param_2;
  uVar6 = FUN_700443a0(param_1,(int)local_128);
  return -1 < (int)uVar6;
}


