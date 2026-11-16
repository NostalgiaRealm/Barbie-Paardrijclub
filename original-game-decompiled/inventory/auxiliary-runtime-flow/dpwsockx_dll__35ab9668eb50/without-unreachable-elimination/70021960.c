/* Supplemental reconstructed pseudocode for FUN_70021960 at 70021960.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[70021960, 70021b25]]
 */

/* WARNING: Type propagation algorithm not settling */

int __cdecl FUN_70021960(int *param_1,int param_2,int param_3,int *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint local_1c [3];
  undefined1 auStack_10 [8];
  int *piStack_8;
  int iStack_4;
  
  local_1c[1] = 0x10;
  puVar6 = local_1c;
  uVar5 = 0;
  do {
    iVar1 = Ordinal_16(param_3,puVar6,4,0);
    if (iVar1 == 0) {
      iVar1 = 0;
      goto LAB_70021b0e;
    }
    uVar5 = uVar5 + iVar1;
    if (iVar1 != -1) {
      puVar6 = (uint *)((int)puVar6 + iVar1);
    }
  } while (uVar5 < 4);
  if (iVar1 == -1) {
LAB_70021b04:
    Ordinal_111();
  }
  else if (((local_1c[0] & 0xfff00000) == 0xfab00000) || ((local_1c[0] & 0xfff00000) == 0xcab00000))
  {
    uVar2 = local_1c[0] & 0xfffff;
    if (uVar2 == 0) {
      return 0;
    }
    local_1c[2] = uVar2;
    iVar1 = FUN_70021680(param_4,param_5,uVar2);
    if (iVar1 < 0) goto LAB_70021b0e;
    puVar6 = local_1c;
    puVar7 = (uint *)*param_4;
    for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar4 = uVar5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(char *)puVar7 = (char)*puVar6;
      puVar6 = (uint *)((int)puVar6 + 1);
      puVar7 = (uint *)((int)puVar7 + 1);
    }
    uVar2 = uVar2 - uVar5;
    uVar4 = 0;
    iVar1 = *param_4 + uVar5;
    while (iVar3 = Ordinal_16(param_3,iVar1,uVar2 - uVar4,0), iVar3 != 0) {
      uVar4 = uVar4 + iVar3;
      if (iVar3 == -1) goto LAB_70021b04;
      iVar1 = iVar1 + iVar3;
      if (uVar2 <= uVar4) {
        if ((*(uint *)*param_4 & 0xfff00000) == 0xfab00000) {
          iVar1 = Ordinal_5(param_3,auStack_10,local_1c + 1);
          if (iVar1 == -1) {
            Ordinal_111();
          }
          if (*(int *)(iStack_4 + 0x40) == 2) {
            FUN_70023f20(*param_1,(int)local_1c);
          }
          else if (*(int *)(iStack_4 + 0x40) == 6) {
            FUN_70023f50(*param_1,(int)local_1c);
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
          (**(code **)(*piStack_8 + 0x24))(piStack_8,*param_1 + 0x14,uVar2 - 0x14,*param_1);
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
        }
        return 0;
      }
    }
  }
  iVar1 = -0x7fff0001;
LAB_70021b0e:
  FUN_700218f0(param_2,param_3);
  return iVar1;
}

