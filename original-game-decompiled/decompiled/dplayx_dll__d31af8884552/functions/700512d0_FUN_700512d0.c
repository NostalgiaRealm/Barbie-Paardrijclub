
/* ==== FUN_700512d0 @ 700512d0 ==== 
 * signature: int __cdecl FUN_700512d0(int param_1, int param_2, undefined4 * param_3, int param_4)
 * body: 700512d0-7005147a
 */

int __cdecl FUN_700512d0(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  SIZE_T SVar6;
  
  bVar1 = false;
  SVar6 = *(int *)(param_1 + 0x40) + 0xc;
  puVar2 = (undefined4 *)FUN_70057b90(SVar6);
  if (puVar2 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  puVar5 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)puVar2);
  *puVar5 = 0x79616c70;
  puVar5[1] = 0x70005;
  if (param_4 == 0) {
    puVar5[1] = 0x70006;
  }
  puVar5[2] = *(undefined4 *)(param_2 + 4);
  DAT_70067cf8 = 1;
  uVar3 = FUN_70054fb0(param_1,*(int *)(param_1 + 0x1c),*(uint *)(param_1 + 100),puVar2,SVar6,1);
  FUN_70057c00(puVar2);
  if ((int)uVar3 < 0) {
    return uVar3;
  }
  iVar4 = FUN_70050370(param_1,1);
  LeaveCriticalSection(DAT_70067d18);
  WaitForSingleObject(DAT_70067d10,iVar4 * 3);
  EnterCriticalSection(DAT_70067d18);
  iVar4 = DAT_70067d00;
  if (DAT_70067cf8 == 0) {
    *param_3 = *(undefined4 *)(DAT_70067d00 + 8);
    if ((0x6ffff < (*(uint *)(DAT_70067d00 + 4) & 0xffff0000)) && (*(int *)(iVar4 + 0x24) != 0)) {
      *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x24) + iVar4;
      if (*(int *)(iVar4 + 0x28) != 0) {
        *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x28) + iVar4;
      }
      uVar3 = FUN_70051270(param_1,(undefined4 *)(iVar4 + 0xc));
      if ((int)uVar3 < 0) {
LAB_70051419:
        SetEvent(DAT_70067d0c);
        ResetEvent(DAT_70067d10);
        DAT_70067d00 = 0;
        return uVar3;
      }
      bVar1 = true;
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8) = *param_3;
      uVar3 = FUN_70057d50();
      if ((int)uVar3 < 0) goto LAB_70051419;
    }
    SetEvent(DAT_70067d0c);
    if (bVar1) {
      uVar3 = FUN_70058f50(param_1);
    }
  }
  else {
    DAT_70067cf8 = 0;
    uVar3 = 0x887700f0;
  }
  ResetEvent(DAT_70067d10);
  DAT_70067d00 = 0;
  return uVar3;
}


