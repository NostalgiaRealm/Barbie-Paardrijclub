
/* ==== FUN_baac93e0 @ baac93e0 ==== 
 * signature: int __stdcall FUN_baac93e0(int * param_1, int * param_2)
 * body: baac93e0-baac94f8
 */

int FUN_baac93e0(int *param_1,int *param_2)

{
  ushort *puVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  
  iVar4 = param_1[1];
  if ((param_1[7] & 0x2000000U) != 0) {
    if (*(int *)(*param_1 + 8) != 0) {
      return *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*param_1 + 8) + 0x30) + 4) + 4) + 0x14);
    }
    return 0;
  }
  iVar5 = *(int *)(iVar4 + 0x14);
  if (iVar5 == -0x452453) {
    if (DAT_baad97e0 != 0) {
      puVar1 = *(ushort **)(*(int *)(*(int *)(*param_1 + 8) + 4) + 0x45c);
      if ((*puVar1 & 0x10) != 0) {
        param_1[7] = param_1[7] | 0x20000000;
        *puVar1 = *puVar1 & 0xffef;
      }
      if (param_2 == (int *)0x0) {
        sVar2 = *(short *)(iVar4 + 0x1c);
        uVar3 = (uint)*(ushort *)(iVar4 + 0x1e);
        sVar6 = 0;
        iVar4 = 0;
      }
      else {
        sVar6 = (short)param_2[1];
        iVar4 = *param_2;
        sVar2 = (short)param_2[3] - sVar6;
        uVar3 = param_2[2] - iVar4;
      }
      iVar4 = FUN_baac8941(DAT_baad97e0,iVar4,sVar6,uVar3,sVar2);
      if ((param_1[7] & 0x20000000U) != 0) {
        *puVar1 = *puVar1 | 0x10;
      }
      if (iVar4 == 0) {
        return *(int *)(DAT_baad97e0 + 0x28);
      }
      return 0;
    }
    iVar5 = 0;
  }
  return iVar5;
}


