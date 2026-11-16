
/* ==== FUN_70049ae0 @ 70049ae0 ==== 
 * signature: int __cdecl FUN_70049ae0(int param_1, int * param_2, int param_3, undefined4 * param_4, uint param_5, uint param_6, undefined4 param_7)
 * body: 70049ae0-70049c30
 */

int __cdecl
FUN_70049ae0(int param_1,int *param_2,int param_3,undefined4 *param_4,uint param_5,uint param_6,
            undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_4;
  
  iVar3 = FUN_700499c0(param_1,param_2);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = FUN_70057af0(*param_2,param_3);
  if ((-1 < iVar3) && (iVar3 = FUN_70057a30(*param_2,param_4,param_5,0), -1 < iVar3)) {
    *(uint *)(*param_2 + 4) = param_6;
    *(int *)(*param_2 + 0x3c) = param_1;
    *(undefined4 *)(*param_2 + 0x44) = param_7;
    iVar1 = *param_2;
    if ((*(uint *)(iVar1 + 4) & 8) != 0) {
      if ((*(uint *)(iVar1 + 4) & 0x20) == 0) {
        iVar3 = FUN_700515a0(param_1,iVar1,&local_4,0);
        if (iVar3 < 0) goto LAB_70049c1c;
        *(uint *)(*param_2 + 8) = local_4;
      }
      else {
        *(undefined4 *)(iVar1 + 8) = 0;
      }
      if (*(int *)(param_1 + 0x1c) != 0) {
        *(undefined4 *)(*param_2 + 0x34) = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8);
      }
      *(undefined4 *)(*param_2 + 0x38) = 7;
      iVar3 = FUN_70049a50(param_1,*param_2,1,0);
      if (iVar3 < 0) {
        *(uint *)(*param_2 + 4) = *(uint *)(*param_2 + 4) | 0x40;
      }
      if (((param_6 & 0x20) == 0) &&
         (iVar3 = FUN_70055230(param_1,*param_2,0,(short *)0x0), iVar3 < 0)) {
        iVar3 = 0;
      }
    }
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar1 == 0) {
      *(int *)(param_1 + 0x18) = *param_2;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x50);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar1 + 0x50);
        iVar2 = *(int *)(iVar1 + 0x50);
      }
      *(int *)(iVar1 + 0x50) = *param_2;
    }
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    return iVar3;
  }
LAB_70049c1c:
  FUN_700499f0((undefined4 *)*param_2);
  return iVar3;
}


