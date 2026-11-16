
/* ==== FUN_baabee90 @ baabee90 ==== 
 * signature: undefined __cdecl FUN_baabee90(int param_1, int * param_2, DWORD param_3)
 * body: baabee90-baabf031
 */

void __cdecl FUN_baabee90(int param_1,int *param_2,DWORD param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  DWORD DVar6;
  HANDLE pvVar7;
  short local_8;
  undefined4 *local_4;
  
  iVar1 = param_2[1];
  iVar2 = *(int *)(param_1 + 4);
  iVar5 = *(int *)(iVar1 + 0x20);
  if (iVar5 != 0) {
    local_4 = (undefined4 *)0x0;
    puVar3 = *(undefined4 **)(iVar1 + 8);
    while (puVar4 = local_4, local_4 = puVar3, local_4 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*local_4;
      if (local_4[5] == param_1) {
        iVar5 = iVar5 + -1;
        *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + -1;
        if ((*(uint *)(iVar1 + 4) & 2) == 0) {
          *(int *)(iVar2 + 0x428) = *(int *)(iVar2 + 0x428) + -1;
        }
        if ((((local_4[7] & 1) != 0) && ((local_4[7] & 2) != 0)) &&
           (FUN_baabea90(), local_4[8] != 0)) {
          DVar6 = GetCurrentProcessId();
          pvVar7 = DAT_baad90f4;
          if (DVar6 == *(DWORD *)(param_1 + 0x14)) {
            pvVar7 = *(HANDLE *)(param_1 + 0x44);
          }
          FUN_baaa18f0(pvVar7,(int *)local_4[8]);
        }
        if (puVar4 == (undefined4 *)0x0) {
          *(undefined4 **)(iVar1 + 8) = puVar3;
        }
        else {
          *puVar4 = puVar3;
        }
        FUN_baac8b80(local_4);
        local_4 = puVar4;
      }
    }
    if ((((*(uint *)(iVar1 + 4) & 0x20) != 0) && ((*(uint *)(iVar1 + 4) & 0x10) != 0)) &&
       (FUN_baabea90(), *(int *)(*param_2 + 0x20) != 0)) {
      DVar6 = GetCurrentProcessId();
      pvVar7 = DAT_baad90f4;
      if (DVar6 == *(DWORD *)(param_1 + 0x14)) {
        pvVar7 = *(HANDLE *)(param_1 + 0x44);
      }
      FUN_baaa18f0(pvVar7,*(int **)(*param_2 + 0x20));
      *(undefined4 *)(*param_2 + 0x20) = 0;
    }
    local_8 = (short)iVar5;
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) - (int)local_8;
    if ((*(uint *)(iVar1 + 4) & 2) == 0) {
      *(int *)(iVar2 + 0x428) = *(int *)(iVar2 + 0x428) - iVar5;
    }
    if (*(int *)(iVar2 + 0x468) == param_1) {
      DVar6 = GetCurrentProcessId();
      if (DVar6 == param_3) {
        iVar1 = *(int *)(iVar2 + 0x464);
        while (iVar1 != 0) {
          FUN_baabea50(param_1);
          iVar1 = *(int *)(iVar2 + 0x464);
        }
      }
      else {
        *(undefined4 *)(iVar2 + 0x464) = 0;
      }
      *(undefined4 *)(iVar2 + 0x468) = 0;
    }
  }
  return;
}


