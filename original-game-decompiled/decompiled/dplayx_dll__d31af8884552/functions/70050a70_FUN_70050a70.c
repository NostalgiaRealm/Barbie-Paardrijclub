
/* ==== FUN_70050a70 @ 70050a70 ==== 
 * signature: int __cdecl FUN_70050a70(int param_1, int param_2, undefined4 param_3, undefined * param_4, undefined4 param_5, uint param_6, int * param_7, int param_8)
 * body: 70050a70-70050c87
 */

int __cdecl
FUN_70050a70(int param_1,int param_2,undefined4 param_3,undefined *param_4,undefined4 param_5,
            uint param_6,int *param_7,int param_8)

{
  LPVOID pvVar1;
  DWORD DVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  uint local_5c;
  uint local_54;
  undefined4 local_50 [20];
  
  local_5c = 0;
  if (param_6 == 0) {
    param_6 = 1;
  }
  pvVar1 = *(LPVOID *)(param_1 + 0xe0);
  while (pvVar1 != (LPVOID)0x0) {
    if (((*(uint *)(param_1 + 0xc) & 0x80) == 0) ||
       (DVar2 = GetTickCount(),
       DVar2 - *(int *)((int)pvVar1 + 0x58) <= (uint)(*(int *)(param_1 + 0xd0) * 5))) {
      if ((6 < *(uint *)((int)pvVar1 + 0x5c)) ||
         (uVar4 = FUN_70050240(param_2,(int)pvVar1,param_6,0), -1 < (int)uVar4)) {
        local_5c = local_5c + 1;
      }
      pvVar1 = *(LPVOID *)((int)pvVar1 + 0x54);
    }
    else {
      *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)((int)pvVar1 + 0x54);
      FUN_70050a30(pvVar1);
      pvVar1 = *(LPVOID *)(param_1 + 0xe0);
    }
  }
  if (local_5c == 0) {
    return 0;
  }
  pcVar3 = (char *)FUN_70057b90(local_5c << 4);
  if (pcVar3 == (char *)0x0) {
    return -0x7ff8fff2;
  }
  iVar8 = 0;
  for (iVar6 = *(int *)(param_1 + 0xe0); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x54)) {
    if ((6 < *(uint *)(iVar6 + 0x5c)) ||
       (uVar4 = FUN_70050240(param_2,iVar6,param_6,0), -1 < (int)uVar4)) {
      pcVar7 = pcVar3 + iVar8 * 0x10;
      iVar8 = iVar8 + 1;
      *(undefined4 *)pcVar7 = *(undefined4 *)(iVar6 + 8);
      *(undefined4 *)(pcVar7 + 4) = *(undefined4 *)(iVar6 + 0xc);
      *(undefined4 *)(pcVar7 + 8) = *(undefined4 *)(iVar6 + 0x10);
      *(undefined4 *)(pcVar7 + 0xc) = *(undefined4 *)(iVar6 + 0x14);
    }
  }
  local_54 = 0;
  pcVar7 = pcVar3;
  if (local_5c != 0) {
    do {
      if (*param_7 == 0) break;
      puVar5 = (undefined4 *)FUN_70044350(param_1,pcVar7);
      if (puVar5 != (undefined4 *)0x0) {
        iVar6 = FUN_700509a0(local_50,puVar5,param_8);
        if (iVar6 < 0) goto LAB_70050c6d;
        LeaveCriticalSection(DAT_70067d20);
        LeaveCriticalSection(DAT_70067d18);
        iVar6 = FUN_70050c90(param_4,local_50,param_3,0,param_5);
        *param_7 = iVar6;
        EnterCriticalSection(DAT_70067d20);
        EnterCriticalSection(DAT_70067d18);
        FUN_70045920((int)local_50,param_8);
      }
      local_54 = local_54 + 1;
      pcVar7 = pcVar7 + 0x10;
    } while (local_54 < local_5c);
  }
  iVar6 = 0;
LAB_70050c6d:
  if (pcVar3 != (char *)0x0) {
    FUN_70057c00(pcVar3);
  }
  return iVar6;
}


