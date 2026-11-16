
/* ==== FUN_70043a60 @ 70043a60 ==== 
 * signature: uint __cdecl FUN_70043a60(char * param_1, undefined4 * param_2, int param_3, int param_4, int param_5)
 * body: 70043a60-70043c8e
 */

uint __cdecl FUN_70043a60(char *param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  BOOL BVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  UINT_PTR local_28;
  LPVOID local_24;
  LPVOID local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066080;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_20 = (LPVOID)0x0;
  local_1c = &stack0xffffffc8;
  if (param_3 != 0) {
    uVar1 = 0x80040110;
    goto LAB_70043ca4;
  }
  local_8 = 0;
  *param_2 = 0;
  if ((param_1 == (char *)0x0) || (BVar2 = IsBadWritePtr(param_1,0x10), BVar2 != 0)) {
    uVar1 = 0x80070057;
    goto LAB_70043ca4;
  }
  local_8 = 0xffffffff;
  if (DAT_70067d34 != 0) {
    uVar1 = 0x88770005;
    goto LAB_70043ca4;
  }
  puVar3 = (undefined4 *)FUN_70057b90(0xe4);
  if (puVar3 == (undefined4 *)0x0) {
    uVar1 = 0x8007000e;
    goto LAB_70043ca4;
  }
  *puVar3 = 0xe4;
  iVar4 = FUN_70057b90(0x50);
  puVar3[4] = iVar4;
  if (iVar4 == 0) {
    uVar1 = 0x8007000e;
  }
  else {
    *(undefined4 *)(iVar4 + 4) = 0x50000;
    uVar1 = FUN_7005bb30(puVar3,puVar3 + 0x37);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_70048060((int)puVar3,(int *)&local_20,param_5);
      bVar7 = uVar1 == 0;
      if (-1 < (int)uVar1) {
        iVar4 = 0x10;
        pcVar5 = param_1;
        pcVar6 = "";
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar7 = *pcVar5 == *pcVar6;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
        if (bVar7) {
          puVar3[3] = puVar3[3] | 0x40;
        }
        else {
          iVar4 = 0x10;
          pcVar5 = param_1;
          pcVar6 = "";
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            bVar7 = *pcVar5 == *pcVar6;
            pcVar5 = pcVar5 + 1;
            pcVar6 = pcVar6 + 1;
          } while (bVar7);
          if (bVar7) {
            local_24 = (LPVOID)0x0;
            local_28 = 0;
            if (param_4 != 0) {
              uVar9 = *(undefined4 *)(param_4 + 0x24);
              uVar8 = *(undefined4 *)(param_4 + 0x20);
              param_1 = &DAT_70066330;
              goto LAB_70043c44;
            }
            FUN_700439f0((int)local_20,&local_24,&local_28);
            uVar1 = FUN_70043800((int)puVar3,&DAT_70066330,local_24,local_28);
            if (local_24 != (LPVOID)0x0) {
              FUN_70057c00(local_24);
            }
          }
          else {
            if (param_4 == 0) {
              uVar9 = 0;
              uVar8 = 0;
            }
            else {
              uVar9 = *(undefined4 *)(param_4 + 0x24);
              uVar8 = *(undefined4 *)(param_4 + 0x20);
            }
LAB_70043c44:
            uVar1 = FUN_70043800((int)puVar3,param_1,uVar8,uVar9);
          }
          if ((int)uVar1 < 0) goto LAB_70043b1f;
        }
        puVar3[0x31] = DAT_70067d3c;
        DAT_70067d2c = DAT_70067d2c + 1;
        DAT_70067d3c = puVar3;
        *param_2 = local_20;
        uVar1 = 0;
        goto LAB_70043ca4;
      }
    }
  }
LAB_70043b1f:
  if (puVar3 != (undefined4 *)0x0) {
    if ((LPVOID)puVar3[0x37] != (LPVOID)0x0) {
      FUN_7005e590((LPVOID)puVar3[0x37]);
    }
    if ((LPVOID)puVar3[4] != (LPVOID)0x0) {
      FUN_70057c00((LPVOID)puVar3[4]);
    }
    FUN_70057c00(puVar3);
  }
  if (local_20 != (LPVOID)0x0) {
    FUN_70057c00(local_20);
  }
LAB_70043ca4:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


