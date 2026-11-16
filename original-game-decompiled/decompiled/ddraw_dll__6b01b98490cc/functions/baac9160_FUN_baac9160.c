
/* ==== FUN_baac9160 @ baac9160 ==== 
 * signature: undefined __cdecl FUN_baac9160(int param_1, int param_2, int param_3, SIZE_T * param_4, undefined4 * param_5)
 * body: baac9160-baac9262
 */

void __cdecl FUN_baac9160(int param_1,int param_2,int param_3,SIZE_T *param_4,undefined4 *param_5)

{
  int iVar1;
  bool bVar2;
  SIZE_T SVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = 0;
  if (((DAT_baadcb74 == 0) && (DAT_baadcb78 == 0x24a)) &&
     ((*(uint *)(param_1 + 0x20) & 0x20000) != 0)) {
    bVar2 = true;
    iVar4 = 8;
    uVar5 = param_2 + 7U & 0xfffffff8;
    goto LAB_baac9215;
  }
  if (DAT_baadcb74 == 0) {
    if ((DAT_baadcb78 == 0x24a) && ((*(uint *)(param_1 + 0x20) & 0x1000) != 0)) {
      bVar2 = true;
      iVar4 = 8;
      uVar5 = param_2 + 7U & 0xfffffff8;
      goto LAB_baac9215;
    }
    if ((DAT_baadcb78 == 0x24a) && ((*(uint *)(param_1 + 0x20) & 0x40) != 0)) {
      bVar2 = true;
      iVar4 = 8;
      uVar5 = param_2 + 7U & 0xfffffff8;
      goto LAB_baac9215;
    }
  }
  bVar2 = false;
  uVar5 = param_2 + 3U & 0xfffffffc;
LAB_baac9215:
  *(uint *)(*(int *)(param_1 + 4) + 0x18) = uVar5;
  *param_5 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  if (bVar2) {
    SVar3 = iVar1 * param_3;
    *param_4 = SVar3;
    FUN_baac9270(SVar3,iVar4);
    return;
  }
  SVar3 = iVar1 * param_3;
  *param_4 = SVar3;
  LocalAlloc(0x40,SVar3);
  return;
}


