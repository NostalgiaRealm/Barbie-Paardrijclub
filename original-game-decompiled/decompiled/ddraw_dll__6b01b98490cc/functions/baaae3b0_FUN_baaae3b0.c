
/* ==== FUN_baaae3b0 @ baaae3b0 ==== 
 * signature: int __cdecl FUN_baaae3b0(int param_1, uint param_2, uint param_3, uint * param_4, int param_5, int param_6, uint * param_7, uint * param_8, int param_9)
 * body: baaae3b0-baaae4d8
 */

int __cdecl
FUN_baaae3b0(int param_1,uint param_2,uint param_3,uint *param_4,int param_5,int param_6,
            uint *param_7,uint *param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  HANDLE pvVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  
  iVar1 = *(int *)(param_1 + 4);
  DVar3 = GetCurrentProcessId();
  pvVar4 = DAT_baad90f4;
  if (DVar3 == *(DWORD *)(param_1 + 0x14)) {
    pvVar4 = *(HANDLE *)(param_1 + 0x44);
  }
  iVar9 = 0;
  if (0 < *(int *)(iVar1 + 0x3ec)) {
    iVar10 = 0;
    do {
      puVar8 = (uint *)(*(int *)(iVar1 + 0x3f0) + iVar10);
      if (((((param_9 == 0) || ((*puVar8 & 2) == 0)) &&
           ((uVar2 = *(uint *)(param_5 + 0x20), (uVar2 & 0x10000000) == 0 || ((*puVar8 & 8) == 0))))
          && (((uVar2 & 0x20000000) == 0 || ((*puVar8 & 8) != 0)))) &&
         (((uVar2 & 0x20000000) != 0 ||
          (((*puVar8 & 8) == 0 || ((*(uint *)(iVar1 + 0x14) & 0x400) == 0)))))) {
        if (param_6 == 0) {
          uVar5 = puVar8[4];
        }
        else {
          uVar5 = puVar8[3];
        }
        if ((uVar2 & uVar5) == 0) {
          puVar11 = param_7;
          puVar6 = FUN_baaae060((int)puVar8,param_5,param_1);
          iVar7 = FUN_baac08d0(puVar8,param_2,param_3,pvVar4,puVar6,puVar11);
          if (iVar7 != 0) {
            *param_4 = puVar8[5];
            if ((*puVar8 & 8) == 0) {
              *param_8 = *param_8 | 0x10000000;
              return iVar7;
            }
            *param_8 = *param_8 | 0x20000000;
            return iVar7;
          }
        }
      }
      iVar10 = iVar10 + 0x18;
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(iVar1 + 0x3ec));
  }
  return 0;
}


