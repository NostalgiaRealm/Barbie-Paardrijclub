
/* ==== FUN_baac08d0 @ baac08d0 ==== 
 * signature: int __stdcall FUN_baac08d0(uint * param_1, uint param_2, uint param_3, HANDLE param_4, uint * param_5, uint * param_6)
 * body: baac08d0-baac097b
 */

int FUN_baac08d0(uint *param_1,uint param_2,uint param_3,HANDLE param_4,uint *param_5,uint *param_6)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined3 extraout_var;
  uint uVar5;
  uint local_4;
  
  iVar4 = FUN_baac0210((uint *)param_1[5],param_2,param_3,&local_4,param_5,param_6);
  if ((iVar4 != 0) && ((*param_1 & 8) != 0)) {
    uVar1 = param_1[1];
    uVar2 = *(uint *)(param_1[5] + 0x1c);
    if (uVar2 + uVar1 < local_4 + iVar4) {
      uVar5 = ((local_4 - uVar1) - uVar2) + iVar4;
      if ((uVar5 < DAT_baad907c) &&
         (uVar5 = *(int *)(param_1[5] + 0x10) - uVar2, DAT_baad907c <= uVar5)) {
        uVar5 = DAT_baad907c;
      }
      bVar3 = FUN_baac5a20(param_4,uVar1,uVar2,uVar5,0);
      if (CONCAT31(extraout_var,bVar3) == 0) {
        VidMemFree((uint *)param_1[5],iVar4);
        return 0;
      }
      *(int *)(param_1[5] + 0x1c) = *(int *)(param_1[5] + 0x1c) + uVar5;
    }
  }
  return iVar4;
}


