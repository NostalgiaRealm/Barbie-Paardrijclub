
/* ==== FUN_baab3f70 @ baab3f70 ==== 
 * signature: undefined4 * __cdecl FUN_baab3f70(HDC param_1, LPCSTR param_2, undefined4 * param_3, int param_4, HANDLE param_5)
 * body: baab3f70-baab4172
 */

undefined4 * __cdecl
FUN_baab3f70(HDC param_1,LPCSTR param_2,undefined4 *param_3,int param_4,HANDLE param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int local_214;
  int local_210;
  int local_20c;
  undefined4 local_208;
  int local_204;
  uint local_1ec [6];
  int local_1d4;
  int local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8 [8];
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_140;
  undefined4 local_108;
  int local_48;
  undefined4 local_44;
  int local_40;
  LPVOID local_3c;
  undefined4 local_20 [8];
  
  if (param_2 != (LPCSTR)0x0) {
    lstrcmpiA(param_2,s_DISPLAY_baad9228);
  }
  puVar6 = local_1ec;
  for (iVar3 = 0x73; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  local_184 = 0;
  local_17c = 0;
  local_180 = 0;
  local_108 = 0;
  local_1ec[4] = 0;
  local_1ec[0] = 0x1cc;
  local_188 = 0x2000000;
  iVar3 = FUN_baab4180(param_1,&local_210,&local_214);
  if (iVar3 == 0) {
    return (undefined4 *)0x0;
  }
  local_40 = FUN_baab3cb0();
  iVar4 = 0;
  local_48 = -1;
  iVar3 = local_48;
  if (0 < local_40) {
    piVar5 = (int *)((int)local_3c + 0xc);
    do {
      if (((*piVar5 == local_204) && (piVar5[-2] == local_20c)) &&
         (iVar3 = iVar4, piVar5[-3] == local_210)) break;
      piVar5 = piVar5 + 9;
      iVar4 = iVar4 + 1;
      iVar3 = local_48;
    } while (iVar4 < local_40);
  }
  local_48 = iVar3;
  local_1d0 = local_20c;
  local_1d4 = local_210;
  local_1cc = local_208;
  FUN_baab3e50(param_1,(int)&local_210,local_20);
  puVar2 = local_20;
  puVar7 = local_1c8;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar7 = puVar7 + 1;
  }
  local_140 = 0;
  local_44 = 0;
  local_194 = 0;
  local_190 = 0;
  local_1a8 = 4;
  local_1a4 = 4;
  local_1a0 = 4;
  local_198 = 4;
  local_19c = 4;
  local_1ec[1] = 0;
  local_1ec[2] = 0;
  local_1ec[3] = 0;
  puVar2 = FUN_baaa22f0(local_1ec,param_4,param_3,param_5,param_2,0);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = puVar2[1];
    puVar2[1] = uVar1 | 0x100;
    puVar2[1] = uVar1 | 0x120;
    puVar2[1] = uVar1 | 0x800120;
    lstrcpyA((LPSTR)(puVar2 + 0x10e),param_2);
    FUN_baac9b60((int)puVar2);
  }
  FUN_baac8b80(local_3c);
  return puVar2;
}


